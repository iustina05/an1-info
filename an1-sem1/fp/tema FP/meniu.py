# 2,10
import sys

n = -1
v = []


def refresh():
    '''
    actualizeaza textul din consola
    '''

    for i in range(0, 100):
        print('')


def afisare(lst, st, dr):
    '''
    Se afiseaza elementele dintr-o secventa a unei liste date

    :param lst: lista din care este secventa
    :param st: primul element din secventa
    :param dr: ultimul element din secventa
    '''

    refresh()
    print('Lista cerută: ')
    for i in range(st, dr):
        print(lst[i], ' '),
    input()


def base(nrdep, pb):
    '''
    realizeaza parcurgerea tuturor secventelor si stabileste care este de lungime maxima

    :param nrdep: numarul de elemente ale listei de care depinde cautarea
    :param pb: numarul problemei
    :return:
    '''

    global n
    lmax = 0
    sm = []
    for i in range(n):
        for p in range(2, n - i + 1):
            ok = True
            for j in range(i, i + p - nrdep + 1):
                if pb(j):
                    ok = False
                    break
                else:
                    ok = True
            if ok and p > lmax:
                lmax = p
                sm = []
                for k in range(p):
                    sm.append(v[i + k])
    afisare(sm, 0, lmax)


def read():
    '''
    se citeste o lista de elemente
    '''

    global n
    v.clear()
    n = int(input('\n\nNumar de elemente:'))
    print('Elementele: ')
    for i in range(n):
        x = int(input())
        v.append(x)


def pb1():
    '''
    cauta secventa de lungime maxima formata din maxim 3 elemente distincte
    '''

    global n
    if n < 3:
        afisare(v, 0, n)
    else:
        st = 0
        cnt = {}
        lmax = 0
        smax = 0
        for dr in range(n):
            if v[dr] in cnt:
                cnt[v[dr]] = cnt[v[dr]] + 1
            else:
                cnt[v[dr]] = 1
            while len(cnt) > 3:
                cnt[v[st]] = cnt[v[st]] - 1
                if cnt[v[st]] == 0:
                    del cnt[v[st]]
                st += 1
            if dr - st + 1 > lmax:
                lmax = dr - st + 1
                smax = st
        afisare(v, smax, smax + lmax)


def pb2(j):
    '''
    gaseste secventa de lungime maxima in care elementele de pe pozitiile de forma i, i+1 alterneaza intre > si <
    '''

    return (v[j + 1] - v[j]) * (v[j + 2] - v[j + 1]) >= 0


def pb3(j):
    '''
    gaseste secventa de lungime maxima in care elementele de pe pozitiile de forma i, i+1 alterneaza intre pozitiv si negativ
    '''

    return v[j] * v[j + 1] >= 0


def meniu():
    '''
    afiseaza meniul din care utilizatorul selecteaza functiile aplicatiei
    '''

    while True:
        refresh()
        print(
            'selectati una dintre optiuni:\n1. Citeste lista\n2. Problema 1\n3. Problema 2\n4. Problema 3\n5. Iesire\n')
        caz = int(input())
        match caz:
            case 1:
                read()
            case 2:
                pb1()
            case 3:
                base(3, pb2)
            case 4:
                base(2, pb3)
            case 5:
                sys.exit()


if __name__ == '__main__':
    meniu()
