"""Se dau două numere naturale m şi n. Generaţi liste formate din numere de la 1 la n cu
proprietatea că diferenţa (în valoare absolută) între două numere consecutive din listă este
m. Tipăriţi un mesaj dacă problema nu are soluţie."""
def cvsumer():
    n = int(input("Introduceți numărul n: "))
    m = int(input("Introduceți numărul m: "))

    solutii = []

    def backtrack(lista_numere):
        # Adăugăm secvența validă dacă are cel puțin două elemente
        if len(lista_numere) > 1:
            solutii.append(list(lista_numere))

        # Ultimul număr din lista curentă
        u = lista_numere[-1]

        # Generăm opțiunile următoare
        if u - m >= 1 and (u - m not in lista_numere):
            lista_numere.append(u - m)
            backtrack(lista_numere)
            lista_numere.pop()

        if u + m <= n and (u + m not in lista_numere):
            lista_numere.append(u + m)
            backtrack(lista_numere)
            lista_numere.pop()

    # Pornim generarea secvențelor de la fiecare număr între 1 și n
    for i in range(1, n + 1):
        backtrack([i])

    # Afișăm soluțiile sau un mesaj dacă nu există
    if solutii:
        for solutie in solutii:
            print(" ".join(map(str, solutie)))
    else:
        print("Nu există soluție pentru aceste valori.")

cvsumer()
