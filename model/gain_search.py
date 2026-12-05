# model/gain_search.py
import itertools
from simulate import run, metrics

resultats = []
for kp, ki, kd in itertools.product([0.5, 1, 1.5, 2, 3], [0.2, 0.5, 1, 1.5, 2], [0, 0.2, 0.5, 1, 1.5]):
    t, y, *_ = run(kp, ki, kd)
    o, ts, e = metrics(t, y)
    if o < 10 and ts < 3 and e < 1 and abs(y).max() < 50:
        resultats.append((ts, o, e, kp, ki, kd))

resultats.sort()
for ts, o, e, kp, ki, kd in resultats:
    print(f"kp={kp} ki={ki} kd={kd} | dépassement {o:.2f} % | établissement {ts:.2f} s | erreur {e:.4f}°")