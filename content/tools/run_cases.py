#!/usr/bin/env python3
"""Execute un programme sur les cas d'un io.json et montre sa sortie a cote de l'attendu.

Ne decide jamais reussite ou echec : comparer des nombres avec tolerance, plier les
accents et traiter contains/absent/in_range, c'est la notation de CTester, et une
deuxieme implementation ne ferait que deriver. Les deux colonnes se lisent a l'oeil.
"""
import json
import subprocess
import sys

config, program = sys.argv[1], sys.argv[2]
with open(config, encoding="utf-8") as fh:
    cases = json.load(fh)["cases"]

for number, case in enumerate(cases, 1):
    done = subprocess.run([program], input=case.get("stdin", ""), capture_output=True,
                          text=True, errors="replace", timeout=10, check=False)
    print("--- cas %d/%d   stdin %r   sortie %d"
          % (number, len(cases), case.get("stdin", ""), done.returncode))
    for key in ("expect", "contains", "absent", "in_range", "count"):
        if key in case:
            print("    attendu (%s) : %s" % (key, json.dumps(case[key], ensure_ascii=False)))
    for line in done.stdout.splitlines() or [""]:
        print("    sortie       : " + line)
    if done.stderr.strip():
        print("    stderr       : " + done.stderr.strip().splitlines()[0][:100])
