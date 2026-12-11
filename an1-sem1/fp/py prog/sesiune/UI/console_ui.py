from datetime import datetime
from controller.service import Service
from domain.melodii import Melodii


class ConsoleUI:
    def __init__(self, service: Service):
        self.__service = service

    @staticmethod
    def __input_data(prompt):
        while True:
            data_str = input(prompt).strip()
            try:
                datetime.strptime(data_str, '%d.%m.%Y')
                return data_str
            except ValueError:
                print("Format invalid! Folosiți dd.mm.yyyy")
    def statistici(self):
        print("1.Cea mai noua + cea mai veche")
        print("2.Numarul de melodii per gen")
        print("3.Artistul cu cele mai multe melodii este:")
        self.__service.statistici()


    def meniu(self):
        print("\n" + "=" * 20 + " MENIU " + "=" * 20)
        print("1. Adăugare melodie")
        print("2. Modificare melodie")
        print("3. Creează melodii aleatorii")
        print("4. Statistici")
        print("5.Tipareste toate melodiile")
        print("6. Ieșire")

    def adaugare(self):
        print("\nAdăugare melodie nouă:")
        titlu = input("Titlu: ").strip()
        artist = input("Artist: ").strip()
        gen = input("Gen: ").strip()
        data = self.__input_data("Data (dd.mm.yyyy): ")

        try:
            melodie = Melodii(titlu, artist, gen, data)
            self.__service.adaugare(melodie)
            print("Melodie adăugată cu succes!")
        except ValueError as e:
            print(f"Eroare: {str(e)}")

    def modificare(self):
        print("\nModificare melodie existentă:")
        titlu = input("Titlul melodiei: ")
        artist = input("Artistul melodiei: ")

        gen_nou = input("Gen nou (lasați gol pentru a păstra): ") or None
        data_noua = None

        if input("Schimbați data? (da/nu): ").strip().lower() == 'da':
            data_noua = self.__input_data("Data nouă (dd.mm.yyyy): ")

        if self.__service.modificare(titlu, artist, gen_nou, data_noua):
            print("Melodie actualizată cu succes!")
        else:
            print("Melodie negăsită!")

    def get_all(self):
        print("\nLista melodii:")
        for idx, melodie in enumerate(self.__service.get_elemente(), 1):
            print(f"{idx}. {melodie}")

    def run(self):
        while True:
            self.meniu()
            optiune = input("\nAlegeți opțiunea: ").strip()

            if optiune == '1':
                self.adaugare()
            elif optiune == '2':
                self.modificare()
            elif optiune == '3':
                self.creeaza_melodii()
            elif optiune == '4':
                self.statistici()
            elif optiune == '5':
                self.get_all()
            elif optiune == '6':
                print("La revedere!")
                break
            else:
                print("Opțiune invalidă!")


    def creeaza_melodii(self):
        """pentru generare melodii random"""
        try:
            numar = int(input("Număr melodii de generat: "))
            if numar <= 0:
                print("Numărul trebuie să fie pozitiv!")
                return

            count = self.__service.creeaza_melodii(numar) #in service
            print(f"Au fost generate {count} melodii noi!")

        except ValueError:
            print("Introduceți un număr valid!")

