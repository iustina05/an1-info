def citire_lista():
    lista = []
    n = int(input("Introdu numărul de elemente din listă: "))
    print("Introdu elementele listei:")
    for i in range(n):
        x = int(input(f"Elementul {i + 1}: "))
        lista.append(x)
    return lista


def secvente_distincte(lista):
    max_seq = []
    curent_seq = []

    for num in lista:
        if num in curent_seq:
            if len(curent_seq) > len(max_seq):
                max_seq = curent_seq[:]
            curent_seq = curent_seq[curent_seq.index(num) + 1:]
        curent_seq.append(num)

    if len(curent_seq) > len(max_seq):
        max_seq = curent_seq[:]

    print("Cea mai lungă secvență cu numere distincte este:")
    for num in max_seq:
        print(num, end=" ")
    print()


def secvente_semne_contrare(lista, p):
    n = len(lista)
    if n < 3:
        print("Nu există suficiente elemente în listă (minim 3).")
        return

    secv_max = []

    for i in range(n - p):
        secv_curenta = [lista[i]]
        valid = True
        for j in range(i, i + p - 2):
            diff1 = lista[j + 1] - lista[j]
            diff2 = lista[j + 2] - lista[j + 1]
            if diff1 * diff2 >= 0:
                valid = False
                break
            secv_curenta.append(lista[j + 1])

        if valid:
            secv_curenta.append(lista[i + p - 1])
            if len(secv_curenta) > len(secv_max):
                secv_max = secv_curenta[:]

    if secv_max:
        print("Cea mai lungă secvență cu semne contrare ale diferențelor este:")
        for num in secv_max:
            print(num, end=" ")
        print()
    else:
        print("Nu au fost găsite secvențe cu semne contrare ale diferențelor.")


def main():
    lista = []
    while True:
        citire_lista()
        optiune = int(input("Alege o opțiune: "))

        if optiune == 1:
            lista = citire_lista()
        elif optiune == 2:
            if len(lista) == 0:
                print("Lista este goală, te rog să introduci numere în opțiunea 1.")
            else:
                secvente_distincte(lista)
        elif optiune == 3:
            if len(lista) == 0:
                print("Lista este goală, te rog să introduci numere în opțiunea 1.")
            else:
                p = int(input("Introdu valoarea lui p: "))
                if p < 3:
                    print("p trebuie să fie cel puțin 3.")
                else:
                    secvente_semne_contrare(lista, p)
        elif optiune == 4:
            print("Ieșire din aplicație.")
            break
        else:
            print("Opțiune invalidă! Încearcă din nou.")


if __name__ == "__main__":
    main()