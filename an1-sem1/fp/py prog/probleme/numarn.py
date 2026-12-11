#10. Pentru un număr natural n dat găsiți numărul natural minim m format cu
#aceleași cifre. Ex. n=3658, m=3568
def gaseste_min(n):
    cif = list(str(n))
    cif.sort()
    if cif[0]== "0":
        for i in range(1,len(cif)):
            if cif[i]!=0:
                cif[0],cif[i] = cif[i],cif[0]
                break
    sir_cif = ''
    for cifra in cif:
        sir_cif += cifra
    m = int(sir_cif)
    return m

n=int(input("Introdu un numar natural n:"))
m=gaseste_min(n)
print(f"Cel mai mic numar format cu aceleasi cifte ca {n} este: {m}")