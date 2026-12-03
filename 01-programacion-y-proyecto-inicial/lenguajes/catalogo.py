import csv
from pathlib import Path


def cargar_recursos(archivo):
    with archivo.open(encoding="utf-8-sig", newline="") as entrada:
        return list(csv.DictReader(entrada))


if __name__ == "__main__":
    archivo = Path(__file__).resolve().parents[2] / "CATALOGO.csv"
    recursos = cargar_recursos(archivo)
    enlaces = {recurso["url"] for recurso in recursos}
    print(f"Entradas del catálogo: {len(recursos)}")
    print(f"Enlaces únicos: {len(enlaces)}")
