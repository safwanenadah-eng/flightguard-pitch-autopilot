# model/check_antiwindup.py : le scénario 20° détecte-t-il l'absence d'anti-windup ?
import numpy as np
from simulate import run
from pid import PID

class PIDnoAW(PID):
    def step(self, ref, meas):
        e = ref - meas
        if self.m_prev is None: self.m_prev = meas
        d_raw = -(meas - self.m_prev) / self.dt; self.m_prev = meas
        self.d_f += self.alpha * (d_raw - self.d_f)
        u_raw = self.kp * e + self.ki * self.i + self.kd * self.d_f
        u = max(self.umin, min(self.umax, u_raw))
        self.i += e * self.dt                       # PAS d'anti-windup : on intègre toujours
        return u

g = (2.0, 1.5, 1.0)
t, y, m, d, c = run(*g, ref=20.0)
meas_in = np.concatenate(([0.0], m[:-1]))
a = [PID(*g).step(20.0, x) if False else None for x in meas_in]   # placeholder remplacé ci-dessous
p1, p2 = PID(*g), PIDnoAW(*g)
a = np.array([p1.step(20.0, x) for x in meas_in])
b = np.array([p2.step(20.0, x) for x in meas_in])
print("cycles saturés :", int((np.abs(c) >= 25.0 - 1e-12).sum()))
print("écart max avec/sans anti-windup : %.3f" % np.abs(a - b).max())