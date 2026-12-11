from domain.client import Client
from domain.film import Film

class Inchiriere:

    id_inchiriere = 0
    def __init__(self, id_client, id_film):
        self.id_client = id_client
        self.id_film = id_film
        Inchiriere.id_inchiriere += 1
        self.__id_inchiriere = Inchiriere.id_inchiriere
        self.__returnat = False

    def get_id_inchiriere(self):
        #returneaza id-ul inchirierii
        return self.__id_inchiriere

    def get_id_inchiriere_film(self):
        #returneaza id-ul filmului inchiriat
        return self.id_film

    def get_id_inchiriere_client(self):
        #returneaza id-ul clientului care inchiriaza
        return self.id_client

    def get_returnat(self):
        #retureaza True daca filmul a fost returnat sau False daca filmul nu a fost inchiriat
        return self.__returnat

    def returneaza(self):
        self.__returnat = True