"""Se dau două numere naturale m şi n. Generaţi liste formate din numere de la 1 la n cu
proprietatea că diferenţa (în valoare absolută) între două numere consecutive din listă este
m. Tipăriţi un mesaj dacă problema nu are soluţie."""
def cvsumei():
    n = int(input("Introduceți numărul n: "))
    m = int(input("Introduceți numărul m: "))

    solutii = []

    # Simulăm recursivitatea folosind un stack
    for i in range(1, n + 1):
        stack = [[i]]  # Pornim cu fiecare număr între 1 și n

        while stack:
            lista_curenta = stack.pop()

            # Adăugăm secvența validă dacă are cel puțin două elemente
            if len(lista_curenta) > 1:
                solutii.append(lista_curenta)

            # Ultimul element din lista curentă
            u = lista_curenta[-1]

            # Generăm următoarele opțiuni
            if u - m >= 1 and (u - m not in lista_curenta):
                stack.append(lista_curenta + [u - m])

            if u + m <= n and (u + m not in lista_curenta):
                stack.append(lista_curenta + [u + m])

    # Afișăm soluțiile sau un mesaj dacă nu există
    if solutii:
        for solutie in solutii:
            print(" ".join(map(str, solutie)))
    else:
        print("Nu există soluție pentru aceste valori.")

cvsumei()
