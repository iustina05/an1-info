"""Pentru listă de monede cu valorile a1,....,an, și o valoare S. Tipăriţi toate modalităţile de a
plăti suma S cu monedele disponibile. Tipăriți un mesaj dacă suma nu se poate plăti."""
# Funcția pentru citirea monedelor
def chestii_monede():
    tipuri_monede = []
    while (moneda := input("Tipuri monede (Enter pentru a termina): ")) != "":
        try:
            tipuri_monede.append(int(moneda))
        except ValueError:
            print("Introduceți o valoare numerică pentru moneda.")
    print(f"Tipurile de monede introduse sunt: {tipuri_monede}")
    return tipuri_monede


# Funcția pentru găsirea combinațiilor
def ceva_suma_idk(monede, suma_tinta):
    rezultate = []

    def backtrack(start, suma_curenta, combinatie):
        if suma_curenta == suma_tinta:
            rezultate.append(list(combinatie))  # Adăugăm combinația validă
            return
        if suma_curenta > suma_tinta:
            return
        for i in range(start, len(monede)):
            combinatie.append(monede[i])
            backtrack(i, suma_curenta + monede[i], combinatie)
            combinatie.pop()

    backtrack(0, 0, [])
    return rezultate


# Secțiunea principală
if __name__ == "__main__":
    # Citim monedele și suma țintă
    monede = chestii_monede()
    suma_tinta = int(input("Introduceți suma țintă: "))

    # Calculăm combinațiile
    rezultate = ceva_suma_idk(monede, suma_tinta)

    # Output
    if rezultate:
        print("Combinațiile care dau suma țintă sunt:")
        for combinatie in rezultate:
            print(combinatie)
    else:
        print("Nu există combinații care să dea suma țintă.")
