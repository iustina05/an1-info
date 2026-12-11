def citire_numere():
    while True:
        try:
            numere = input("Introduceti o lista de numere separate prin spatiu: ")
            lista_numere = list(map(int, numere.split()))
            return lista_numere
        except ValueError:
            print("Te rog sa introduci doar numere intregi.")


def gasire_secvente_distincte(lista):
    n = len(lista)
    secvente_maxime = []
    max_length = 0

    for i in range(n):
        distincte = set()
        j = i

        while j < n and lista[j] not in distincte:
            distincte.add(lista[j])
            j += 1

        lungime_secventa = j - i
        if lungime_secventa > max_length:
            secvente_maxime = [lista[i:j]]
            max_length = lungime_secventa
        elif lungime_secventa == max_length:
            secvente_maxime.append(lista[i:j])

    return secvente_maxime


def verifica_diferente(secventa):
    for j in range(len(secventa) - 2):
        if (secventa[j + 1] - secventa[j]) * (secventa[j + 2] - secventa[j + 1]) < 0:
            return True
    return False


def afiseaza_diferente(secventa):
    diferente = [secventa[i + 1] - secventa[i] for i in range(len(secventa) - 1)]
    print("Diferențele dintre elemente:", diferente)


def main():
    while True:
        print("\nMeniu:")
        print("1. Citeste o lista de numere")
        print("2. Găsește secvențele de lungime maximă")
        print("3. Afișează diferențele")
        print("4. Ieseți din aplicație")
        optiune = input("Alege o opțiune (1-4): ")

        if optiune == '1':
            lista_numere = citire_numere()
            print(f"Lista ta de numere: {lista_numere}")

        elif optiune == '2':
            if 'lista_numere' not in locals():
                print("Te rog să citești o listă de numere înainte de a căuta secvențe.")
                continue

            secvente = gasire_secvente_distincte(lista_numere)
            print("Secvențele de lungime maximă unde toate numerele sunt distincte:")
            for sec in secvente:
                if verifica_diferente(sec):
                    print(sec)

        elif optiune == '3':
            if 'lista_numere' not in locals():
                print("Te rog să citești o listă de numere înainte de a afișa diferențele.")
                continue

            afiseaza_diferente(lista_numere)

        elif optiune == '4':
            print("Ieșire din aplicație.")
            break

        else:
            print("Opțiune invalidă, te rog să alegi 1, 2, 3 sau 4.")


if __name__ == "__main__":
    main()
