"""Pentru un n dat generați toate secvențele de paranteze care se închid corect. Examplu: n=4
două soluții: (()) și ()()"""
def genereaza_perechi_rec():
    # Verificăm dacă numărul total de paranteze este impar
    if n % 2 != 0:
        print("Numărul total de paranteze trebuie să fie par pentru a genera combinații valide.")
        return [] # in caz ca este impar retrurnam o lista goala

    # Calculăm numărul de perechi de paranteze
    pairs = n // 2

    def backtrack(paranteze, deschise, inchise):
        if len(paranteze) == n:
            rezultate.append("".join(paranteze)) #convertim lista de caractere 'paranteze' intr un string
            return

        if deschise < pairs:
            paranteze.append("(")
            backtrack(paranteze, deschise + 1, inchise)
            paranteze.pop()

        if inchise < deschise:
            paranteze.append(")")
            backtrack(paranteze, deschise, inchise + 1)
            paranteze.pop()

    rezultate = []
    backtrack([], 0, 0)
    return rezultate


# Input de la tastatură
n = int(input("Introduceți numărul total de paranteze (trebuie să fie par): "))
combinatii = genereaza_perechi_rec()

# Afișarea rezultatelor
if combinatii:
    print("Toate combinațiile de paranteze corect închise sunt:")
    for combinatie in combinatii:
        print(combinatie)
