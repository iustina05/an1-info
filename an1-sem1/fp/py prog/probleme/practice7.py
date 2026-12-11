l = [-1, 2, -5, 66, 45.3, 25, 6.1, -6.2, 5, 9, 1, 57]
def nr_neg_divide(lista):
    # Cazul de bază: dacă lista e goală, numărul de elemente negative e 0.
    if len(lista) == 1:
        if lista[0] < 0:
            return 1
        else:
            return 0
    # Împarte lista în două jumătăți
    mid = len(lista) // 2
    left = lista[:mid]
    right = lista[mid:]

    # Rezolvă recursiv subproblemele
    neg_left = nr_neg_divide(left)
    neg_right = nr_neg_divide(right)

    # Combină rezultatele (suma numerelor negative din fiecare jumătate)
    return neg_left + neg_right
print(nr_neg_divide(l))
