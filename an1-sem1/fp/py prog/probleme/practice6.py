l = [-1, 2, -5, 66, 45.3, 25, 6.1, -6.2, 5, 9, 1, 57]

def nr_neg_iterativ(lista):
    cont = 0
    for num in lista:
        if num < 0:
            cont += 1
    return cont

print(nr_neg_iterativ(l))