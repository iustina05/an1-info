from domain.carti import Carti
class Repository:
    def __init__(self, file_path):
        self.__carti = [] # Internal list to store the books
        self.__file_path = file_path
        self.__load_from_file()  # Load books from the file

    def __load_from_file(self):
        """Load books from the file."""
        try:
            with open(self.__file_path, "r",encoding='utf-8') as f:
                lines = f.readlines()
                for line in lines:
                    if line.strip():  # Skip empty lines
                        # Split line into components and create a Carte object
                        nr, nume, autor, pret_pe_zi = line.split(",")
                        carte = Carti(nr, nume, autor, pret_pe_zi)
                        self.add_carte(carte)
        except FileNotFoundError:
            print(f"Error: File '{self.__file_path}' not found.")
        except Exception as e:
            print(f"Error while reading file: {e}")


    def find_carti(self, autor):

        """Find all books by the specified author."""
        carti_gasite=[]
        for carte in self.__carti:
           if carte.get_autor() == autor:
               carti_gasite.append(carte)
        return carti_gasite
    def add_carte(self, carte):
        return self.__carti.append(carte)

    def find_carte_by_name(self, nume):
        """Find a specific book by name."""
        for carte in self.__carti:
            if carte.get_nume() == nume:
                return carte
        return None

    def get_carte(self):
        print(self.__carti)
        return self.__carti
    def get_pret_pe_zi(self):
        for carte in self.__carti:
            return carte.get_pret_pe_zi()
    def get_nume(self):
        for carte in self.__carti:
            return carte.get_nume()