def search_binary_non_rec(el, l):
    if len(l) == 0:
        return 0
    if el <= l[0]:
        return 0
    if el >= l[-1]:
        return len(l)
    left, right = 0, len(l)
    while right - left > 1:
        m = (left + right) // 2
        if el <= l[m]:
            right = m
        else:
            left = m
    return right

# Lista inițială (nu este ordonată)
l = [1,2,3,5,6,7,8,12,45,67,99]
# Sortează lista pentru căutarea binar

# Citește elementul de căutat
el = int(input('Ce element vreti sa cautati? >>> '))

# Obține poziția din funcția de căutare binară
poz = search_binary_non_rec(el, l)

print("Lista sortată:", l)
print("Pozitia de gasire sau inserare:", poz)
