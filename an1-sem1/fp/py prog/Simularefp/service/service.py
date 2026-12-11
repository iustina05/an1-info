
from repository.cartirepo import Repository
class Service:
    def __init__(self, repository:Repository):
        self.__repository = repository


    def cauta_carti_autor(self, autor):
        carti = self.__repository.find_carti(autor)
        if not carti:
            print(f"Nu s-au gasit carti scrise de autorul '{autor}'")
        else:
            print(f"Carti scrise de autorul '{autor}':")
            for carte in carti:
                print(carte)

    def inchiriere_carti(self, nume):
        carte = self.__repository.find_carte_by_name(nume)
        if not carte:
            print(f"Cartea '{nume}' nu este disponibilă.")
            return

        try:
            pret_pe_zi = int(carte.get_pret_pe_zi())
            zile = int(input("Cate zile doriti sa inchiriati cartea? "))
            suma_totala = zile * pret_pe_zi
            print(f"Cartea '{carte.get_nume()}' a fost inchiriata pentru {zile} zile.")
            print(f"Suma totala datorata: {suma_totala} RON")
        except ValueError:
            print("Numar invalid. Inchirierea a fost anulata.")