# model/csv_to_sss.py : convertit un vecteur de référence (CSV) en scénario SCADE (.sss)
import csv, sys, pathlib

NODE = "PID_Control::PitchController"      # chemin du nœud racine dans le simulateur

def fmt(x):
    return format(float(x), ".17f")        # notation fixe : pas d'exposant (1e-05) que SCADE pourrait refuser

def convert(csv_path, sss_path, n=None):
    rows = list(csv.DictReader(open(csv_path, newline="")))
    rows = rows if n is None else rows[:n]
    with open(sss_path, "w", newline="\n") as f:
        for r in rows:
            f.write(f"SSM::set {NODE}/ref {fmt(r['ref'])}\n")
            f.write(f"SSM::set {NODE}/meas {fmt(r['meas'])}\n")
            f.write("SSM::cycle 1\n")
    print(f"{sss_path} : {len(rows)} cycles")

if __name__ == "__main__":
    # usage : python csv_to_sss.py entree.csv sortie.sss [nb_cycles]
    convert(sys.argv[1], sys.argv[2], int(sys.argv[3]) if len(sys.argv) > 3 else None)