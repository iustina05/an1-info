def palindrom(n):
    inv=0
    while n>0:
        cif = n % 10 #extragem ultima cifra a numarului
        inv = inv * 10 + cif #adaugam cifra la numarul inversat
        n = n // 10 #eliminam ultima cifra din numarul original
    return inv
nr = int(input("introdu un numar:"))
rezultat = palindrom(nr)
print('Palindromul numarului', nr, 'este:', rezultat)