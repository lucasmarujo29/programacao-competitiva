"""Conta as soluções (.cpp) de cada plataforma em done/ e atualiza o README.md.
Uso: python update_readme.py
"""
import re
from pathlib import Path

ROOT = Path(__file__).parent
PLATAFORMAS = [
    # (nome, pasta, meta de exercícios)
    ("Codeforces", "codeforces", 100),
    ("CSES", "cses", 300),
]
BARRA = 20

def barra(n, meta):
    cheio = min(BARRA, round(n / meta * BARRA))
    return "█" * cheio + "░" * (BARRA - cheio) + f" {min(100, n * 100 // meta)}%"

def gerar():
    contagens = [(nome, len(list((ROOT / "done" / pasta).rglob("*.cpp"))), pasta, meta)
                 for nome, pasta, meta in PLATAFORMAS]
    total = sum(c for _, c, _, _ in contagens)
    linhas = [
        f'![Total](https://img.shields.io/badge/exerc%C3%ADcios_resolvidos-{total}-brightgreen?style=for-the-badge)',
        "![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)",
        "",
        "| Plataforma | Resolvidos | Meta | Progresso |",
        "|---|:---:|:---:|---|",
    ]
    for nome, c, pasta, meta in contagens:
        linhas.append(f"| [{nome}](./done/{pasta}) | **{c}** | {meta} | `{barra(c, meta)}` |")
    linhas.append(f"| **Total** | **{total}** | | |")
    return "\n".join(linhas)

readme = ROOT / "README.md"
texto = readme.read_text(encoding="utf-8")
novo = re.sub(r"(<!-- STATS:START -->).*?(<!-- STATS:END -->)",
              lambda m: f"{m.group(1)}\n{gerar()}\n{m.group(2)}", texto, flags=re.S)
readme.write_text(novo, encoding="utf-8")
print("README atualizado.")
