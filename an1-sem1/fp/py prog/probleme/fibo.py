def gaseste_numarul_lui_fibonacci_mmd(n):
    f0, f1 = 1, 1
    while f1 <= n:
        f0, f1 = f1, f0 + f1
    return f1
nr = int(input("introdu un numar n:"))
m = gaseste_numarul_lui_fibonacci_mmd(nr)
print ("Primul numar Fibonacci mai mare decat "  +str(nr)+  " este "  +str(m)+ ".")
