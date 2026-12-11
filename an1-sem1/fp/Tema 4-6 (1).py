import math

def meniu() -> int:
    print("Meniu")
    print("1. Adaugare")
    print("2. Stergere")
    print("3. Cautare")
    print("4. Rapoarte")
    print("5. Filtrare")
    print("6. Undo")
    print("7. Iesire din aplicatie")
    optiune=input("Introduceti optiunea: ")
    if not optiune.isnumeric():
        print("Nu ati introdus o optiune valida")
        return meniu()
    else:
        optiune=int(optiune)
        if optiune>7 or optiune==0:
            print("Nu ati introdus o optiune valida")
            return meniu()
        else:
            return optiune

def adaugare_meniu() -> int:
    print("1. Adaugare tranzactie")
    print("2. Actualizare tranzactie")
    print("3. Revenire la meniul principal")
    optiune=input("Introduceti optiunea: ")
    if optiune.isnumeric()==False:
        print("Nu ati introdus o optiune valida")
        return adaugare_meniu()
    else:
        optiune=int(optiune)
        if optiune>3 or optiune==0:
            print("Nu ati introdus o optiune valida")
            return adaugare_meniu()
        else:
            return optiune

def stergere_meniu()->int:
    print("1. Stergerea tuturor tranzactiilor dintr-o zi")
    print("2. Stergerea tuturor tranzactiilor dintr-o perioada")
    print("3. Stergerea tuturor tranzactiilor de un anumit tip")
    print("3. Revenire la meniul principal")
    optiune=input("Introduceti optiunea: ")
    if optiune.isnumeric()==False:
        print("Nu ati introdus o optiune valida")
        return stergere_meniu()
    else:
        optiune=int(optiune)
        if optiune>3 or optiune==0:
            print("Nu ati introdus o optiune valida")
            return stergere_meniu()
        else:
            return optiune

def cautare_meniu()->int:
    print("1. Afisarea tranzactiilor cu suma mai mare decat una data")
    print("2. Afisarea tranzactiilor efectuate inainte de o zi si mai mari decat o suma data")
    print("3. Afisarea tranzactiilor de un anumit tip")
    print("4. Revenire la meniul principal")
    optiune=input("Introduceti optiunea: ")
    if optiune.isnumeric()==False:
        print("Nu ati introdus o optiune valida")
        return cautare_meniu()
    else:
        optiune=int(optiune)
        if optiune>4 or optiune==0:
            print("Nu ati introdus o optiune valida")
            return cautare_meniu()
        else:
            return optiune

def rapoarte_meniu()->int:
    print("1. Suma totala a tranzactiilor de un anumit tip")
    print("2. Soldul contului din-o anumita zi")
    print("3. Afisarea tuturor tranzactiilor de un anumit tip ordonate crescator dupa suma")
    print("4. Revenire la meniul principal")
    optiune=input("Introduceti optiunea: ")
    if optiune.isnumeric()==False:
        print("Nu ati introdus o optiune valida")
        return rapoarte_meniu()
    else:
        optiune=int(optiune)
        if optiune>4 or optiune==0:
            print("Nu ati introdus o optiune valida")
            return rapoarte_meniu()
        else:
            return optiune

def filtrare_meniu()->int:
    print("1. Eliminarea tuturor tranzactiilor de un anumit tip")
    print("2. Eliminarea tuturor tranzactiilor de un anumit tip si mai mici decat o suma data")
    print("3. Revenire la meniul principal")
    optiune=input("Introduceti optiunea: ")
    if optiune.isnumeric()==False:
        print("Nu ati introdus o optiune valida")
        return filtrare_meniu()
    else:
        optiune=int(optiune)
        if optiune>3 or optiune==0:
            print("Nu ati introdus o optiune valida")
            return filtrare_meniu()
        else:
            return optiune


def este_data(zi,luna,an)->bool:
    if not (zi.isnumeric() and luna.isnumeric() and an.isnumeric()):
        return False
    zi=int(zi)
    luna=int(luna)
    an=int(an)
    if an>2024:
        return False
    if luna==0 or luna>12:
        return False
    if luna in [1,3,5,7,8,10,12]:
        if zi>31 or zi==0:
            return False
        else:
            return True
    if luna in [4,6,9,11]:
        if zi>30 or zi==0:
            return False
        else:
            return True
    if an%4==0:
        if zi>29 or zi==0:
            return False
        else:
            return True
    if zi>28 or zi==0:
        return False
    return True

"""
def adaugare_tranzactie(nume: str, data:list, suma:int, tip:str):
    nume=input("Introduceti numele tranzactiei: ")
    list[2]=input("introduceti anul tranzactiei: ")
    list[1]=input("Introduceti luna tranzactiei: ")
    list[0]=input("Introduceti ziua tranzactiei: ")
    if list[2].isnumeric==False:
        print("Data introdusa nu este valida")
        adaugare_tranzactie(nume,data,suma,tip)
    else:
        print("Tranzactia a fost adaugata cu succes")
        meniu()
"""

def run():
    print(este_data('37','12','1974'))
    print(este_data('22','1','2013'))
    print(este_data('2','8','1950'))
    print(este_data('2','8','-2'))
    print(este_data('31','2','1940'))
    print(este_data('20','5','1934'))
    print(este_data('5','2','2001'))
    print(este_data('29','2','2023'))
    print(este_data('31','6','1520'))
    print(este_data('31','12','2025'))
    """
    is_running=True
    while is_running:
        optiune=meniu()
        if optiune==1:
            optiune2=adaugare_meniu()
        elif optiune==2:
            optiune2=stergere_meniu()
        elif optiune==3:
            optiune2=cautare_meniu()
        elif optiune==4:
            optiune2=rapoarte_meniu()
        elif optiune==5:
            optiune2=filtrare_meniu()
        elif optiune==6:
            pass
        elif optiune==7:
            print("Iesire...")
            is_running=False
    """


run()