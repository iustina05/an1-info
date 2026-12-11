"""Pentru un n dat generați toate secvențele de paranteze care se închid corect. Examplu: n=4
două soluții: (()) și ()()"""
def generate_parentheses_itr():
    # Verificăm dacă numărul total de paranteze este impar
    if n % 2 != 0:
        print("Numărul total de paranteze trebuie să fie par pentru a genera combinații valide.")
        return []  # În caz că este impar, returnăm o listă goală

    # Calculăm numărul de perechi de paranteze
    pairs = n // 2
    stack = [("", 0, 0)]  # Inițializăm stack-ul cu starea de început
    rezultate = []

    while stack:
        paranteze, deschise, inchise = stack.pop()  # Scoatem o stare de pe stack

        # Dacă am completat toate parantezele, adăugăm rezultatul
        if len(paranteze) == n:
            rezultate.append(paranteze)
            continue

        # Adăugăm o paranteză deschisă dacă mai avem disponibile
        if deschise < pairs:
            stack.append((paranteze + "(", deschise + 1, inchise))

        # Adăugăm o paranteză închisă dacă este valid să facem asta
        if inchise < deschise:
            stack.append((paranteze + ")", deschise, inchise + 1))

    return rezultate


# Input de la tastatură
n = int(input("Introduceți numărul total de paranteze (trebuie să fie par): "))
combinatii = generate_parentheses_itr()

# Afișarea rezultatelor
if combinatii:
    print("Toate combinațiile de paranteze corect închise sunt:")
    for combinatie in combinatii:
        print(combinatie)
