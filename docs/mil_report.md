# Rapport MIL : PitchController (SCADE) contre référence Python

## Objectif
Montrer que le nœud SCADE `PitchController` produit les mêmes sorties que `model/pid.py`
pour les mêmes entrées (test back-to-back).

## Méthode
- Entrées (ref, meas) enregistrées depuis une simulation en boucle fermée Python (seed = 42).
- Rejeu dans le simulateur SCADE via un scénario `.sss` généré par `csv_to_sss.py`.
- Comparaison cycle par cycle de `cmd` avec `compare_scade.py`.
- Gains : Kp = 2, Ki = 1.5, Kd = 1 ; DT = 0.01 s ; Alpha = 1/6 ; saturation ±25.

## Résultats
| Scénario 			       | Cycles | Écart max | Cycle | Tolérance | Verdict |
|--------------------------|--------|-----------|-------|-----------|---------|
| Échelon 5° + rafale      | 1500   | 4,29e-4   | 18    | 1e-3      | OK      |
| Échelon 20° (saturation) | 1500   | 4,999e-4  | 750   | 1e-3      | OK      |

Scénario 20° : 47 cycles saturés (cycles 0 à 46), commande comprise entre 10,208 et 25,0.
Un PID sans anti-windup s'écarterait de la référence jusqu'à 13,698 sur les mêmes entrées :
le test détecte donc l'anti-windup.

## Limites
- Export SCADE arrondi à 5 chiffres significatifs (3 décimales sur la commande) : les écarts
  observés (< 5e-4) sont expliqués par cet arrondi. Une égalité à 1e-9 n'est pas démontrée.
- Entrées issues d'une boucle fermée simulée, rejouées en boucle ouverte.
- Test MIL uniquement. Le SIL (code C généré) reste à faire.