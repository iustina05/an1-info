from service.service import Service

from repository.cartirepo import Repository
class Consola:
    def __init__(self, service:Service,repository:Repository):
        self.service = service  # Initialize the service
        self.repository = repository
    @staticmethod
    def meniu():
        """
        Displays the menu.
        """
        print("\n=== MENIU ===")
        print("1. Cautare dupa autor")
        print("2. Inchiriere carti")
        print("3. Iesire\n")

    def cauta_carte(self): #cautare dupa autor

        autor = input("Introduceti numele autorului: ")
        self.service.cauta_carti_autor(autor)

    def inchiriere_carte(self): #inchiriere

        nume_carte = input("Introduceti numele cartii pentru inchiriere: ")
        self.service.inchiriere_carti(nume_carte)

    def run(self):

        run = True
        while run:
            try:
                self.meniu()  # Print the menu
                command = input("Introduceti comanda: ").strip()
                match command:
                    case "1":
                        self.cauta_carte()
                    case "2":
                        self.inchiriere_carte()
                    case "3":
                        print("La revedere!")
                        run = False
                    case "4":
                        self.repository.get_carte()
            except Exception as e:
                print(f"A aparut o eroare: {e}")