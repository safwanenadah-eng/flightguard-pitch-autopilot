# model/compare_scade.py : compare la sortie cmd de SCADE aux vecteurs de référence Python
import csv, sys

def read_col(path, col, sep=None):
    with open(path, newline="") as f:
        sample = f.read(2048); f.seek(0)
        dialect = csv.Sniffer().sniff(sample, delimiters=",;\t ") if sep is None else None
        rows = list(csv.DictReader(f, dialect=dialect)) if dialect else list(csv.DictReader(f, delimiter=sep))
    if col not in rows[0]:
        raise SystemExit(f"Colonne '{col}' introuvable dans {path}. Colonnes : {list(rows[0].keys())}")
    return [float(r[col].replace(",", ".")) for r in rows]

def compare(ref_csv, scade_csv, col_scade="cmd", tol=1e-9, n=None):
    ref = read_col(ref_csv, "cmd_python")
    sc = read_col(scade_csv, col_scade)
    n = min(len(ref), len(sc)) if n is None else n
    if len(ref) != len(sc):
        print(f"ATTENTION : {len(ref)} cycles de référence, {len(sc)} cycles SCADE -> comparaison sur {n}")
    errs = [abs(a - b) for a, b in zip(ref[:n], sc[:n])]
    worst = max(range(n), key=lambda k: errs[k])
    print(f"cycles comparés : {n}")
    print(f"écart max : {errs[worst]:.3e} au cycle {worst} (python={ref[worst]!r}, scade={sc[worst]!r})")
    ok = errs[worst] <= tol
    print("RÉSULTAT :", "OK (MIL validé)" if ok else "ÉCART > tolérance")
    if not ok:
        first = next(k for k, e in enumerate(errs) if e > tol)
        print(f"premier cycle en écart : {first}  (python={ref[first]!r}, scade={sc[first]!r})")
    return errs[worst]

if __name__ == "__main__":
    # usage : python compare_scade.py vec_step5_gust.csv sortie_scade.csv [colonne] [nb_cycles]
    col = sys.argv[3] if len(sys.argv) > 3 else "cmd"
    n = int(sys.argv[4]) if len(sys.argv) > 4 else None
    compare(sys.argv[1], sys.argv[2], col, n=n)