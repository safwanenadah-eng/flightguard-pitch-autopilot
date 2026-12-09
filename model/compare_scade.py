# model/compare_scade.py : comparaison MIL entre la sortie cmd de SCADE et la référence Python
import argparse, csv, io, re, sys

def _split_line(line, delim):
    return [c.strip().strip('"') for c in line.rstrip("\r\n").split(delim)]

def read_table(path):
    """Lit un CSV exporté (séparateur , ; tabulation ou espace, virgule décimale acceptée).
    Retourne (noms_colonnes, colonnes_numériques)."""
    text = open(path, encoding="utf-8-sig", errors="replace").read()
    lines = [l for l in text.splitlines() if l.strip()]
    # en-tête = première ligne contenant des lettres et un mot-clé connu
    head_idx = next((i for i, l in enumerate(lines) if re.search(r"[A-Za-z_]", l) and
                     re.search(r"cmd|ref|meas|cycle|time|k\b", l, re.I)), 0)
    header_line = lines[head_idx]
    delim = max([",", ";", "\t"], key=lambda d: header_line.count(d))
    if header_line.count(delim) == 0:
        delim = None                                   # séparateur = espaces
    split = (lambda l: l.split()) if delim is None else (lambda l: _split_line(l, delim))
    names = [x for x in split(header_line) if x != ""]
    data = []
    for l in lines[head_idx + 1:]:
        cells = [x for x in split(l) if x != ""]       # ignore les cellules vides (séparateur final)
        try:
            data.append([float(c.replace(",", ".") if delim != "," else c) for c in cells])
        except ValueError:
            continue                                   # ligne non numérique (unités, commentaire)
    if not data:
        shown = "\n".join("    " + repr(l[:150]) for l in lines[:5])
        raise SystemExit(f"Aucune ligne numérique lisible dans {path}.\n"
                         f"  en-tête détecté (ligne {head_idx}) : {names}\n"
                         f"  séparateur détecté : {delim!r}\n"
                         f"  5 premières lignes du fichier :\n{shown}\n"
                         f"  -> envoie-moi ces lignes pour que j'adapte la lecture.")
    cols = {n: [row[i] for row in data if i < len(row)] for i, n in enumerate(names)}
    return names, cols

def pick(names, wanted):
    exact = [n for n in names if n.lower() == wanted]
    ends = [n for n in names if n.lower().endswith("/" + wanted) or n.lower().endswith("::" + wanted)]
    part = [n for n in names if wanted in n.lower()]
    for group in (exact, ends, part):
        if group:
            return group[0]
    return None

def compare(ref_csv, out_csv, col=None, tol=1e-9, n=None, quiet=False):
    _, ref_cols = read_table(ref_csv)
    names, out_cols = read_table(out_csv)
    cname = col if col else pick(names, "cmd")
    if cname is None or cname not in out_cols:
        raise SystemExit(f"Colonne cmd introuvable dans {out_csv}. Colonnes lues : {names}")
    ref = ref_cols["cmd_python"]; out = out_cols[cname]
    n = min(len(ref), len(out)) if n is None else n
    if len(ref) != len(out) and not quiet:
        print(f"ATTENTION : {len(ref)} cycles de référence, {len(out)} cycles SCADE -> comparaison sur {n}")

    # contrôle des entrées : le scénario rejoué est-il bien celui de la référence ?
    for key in ("ref", "meas"):
        oc = pick(names, key)
        if oc and oc in out_cols and key in ref_cols:
            d = max(abs(a - b) for a, b in zip(ref_cols[key][:n], out_cols[oc][:n]))
            if not quiet:
                print(f"contrôle entrée {key:4s} : écart max {d:.3e}", "(OK)" if d <= max(tol, 1e-6) else "(SCÉNARIO DIFFÉRENT !)")

    errs = [abs(a - b) for a, b in zip(ref[:n], out[:n])]
    worst = max(range(n), key=lambda k: errs[k])
    mean = sum(errs) / n
    ok = errs[worst] <= tol
    # diagnostic de décalage d'un cycle
    shift_msg = ""
    if not ok:
        for s in (-1, 1):
            if s == 1:
                a, b = ref[:n - 1], out[1:n]      # out[k+1] == ref[k] : SCADE en retard d'un cycle
                who = "SCADE en retard"
            else:
                a, b = ref[1:n], out[:n - 1]      # out[k] == ref[k+1] : SCADE en avance d'un cycle
                who = "SCADE en avance"
            if max(abs(x - y) for x, y in zip(a, b)) <= tol:
                shift_msg = f"  >> concordance avec un DÉCALAGE de 1 cycle ({who}) : vérifier l'instant de lecture de cmd"
    if not quiet:
        print(f"cycles comparés : {n} | colonne SCADE : {cname}")
        print(f"écart max  : {errs[worst]:.3e} au cycle {worst} (python={ref[worst]!r}, scade={out[worst]!r})")
        print(f"écart moyen: {mean:.3e}")
        print("RÉSULTAT :", "OK (MIL validé)" if ok else f"ÉCART > tolérance ({tol:g})")
        if not ok:
            first = next(k for k, e in enumerate(errs) if e > tol)
            print(f"premier cycle en écart : {first} (python={ref[first]!r}, scade={out[first]!r})")
            if shift_msg: print(shift_msg)
    return dict(n=n, max=errs[worst], worst=worst, mean=mean, ok=ok)

if __name__ == "__main__":
    ap = argparse.ArgumentParser(description="Compare cmd SCADE et référence Python")
    ap.add_argument("ref_csv"); ap.add_argument("out_csv")
    ap.add_argument("--col", default=None, help="nom de la colonne cmd dans la sortie SCADE")
    ap.add_argument("--tol", type=float, default=1e-9)
    ap.add_argument("--n", type=int, default=None, help="nombre de cycles à comparer")
    a = ap.parse_args()
    r = compare(a.ref_csv, a.out_csv, a.col, a.tol, a.n)
    sys.exit(0 if r["ok"] else 1)