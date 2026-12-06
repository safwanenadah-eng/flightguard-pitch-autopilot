# model/export_vectors.py : vecteurs de test "de référence" pour SCADE (MIL)
import csv, pathlib
import numpy as np
from simulate import run

KP, KI, KD = 2.0, 1.5, 1.0          # Aligné sur les constantes SCADE et tests/*.py         # <-- À ALIGNER sur les constantes SCADE
OUT = pathlib.Path(__file__).parent.parent / "docs" / "vectors"
OUT.mkdir(parents=True, exist_ok=True)

def export(name, ref, with_gust):
    t, y, m, delta, cmd = run(KP, KI, KD, ref=ref, with_gust=with_gust)
    meas_in = np.concatenate(([0.0], m[:-1]))      # mesure VUE par le PID à chaque cycle
    with open(OUT / f"{name}.csv", "w", newline="") as f:
        w = csv.writer(f)
        w.writerow(["k", "ref", "meas", "cmd_python"])
        for k in range(len(t)):
            w.writerow([k, ref, repr(float(meas_in[k])), repr(float(cmd[k]))])
    print(name, len(t), "lignes, cmd max", abs(cmd).max())

export("vec_step5_gust", 5.0, True)
export("vec_step20_sat", 20.0, False)