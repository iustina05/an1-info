from repository.repository import ClientRepository, FilmRepository
from domain.inchiriere import Inchiriere

class Inchirieri:
    def __init__(self):
        self.__inchirieri = []

    def add_inchiriere(self, inchiriere):
        self.__inchirieri.append(inchiriere)

    def get_inchirieri(self):
        return self.__inchirieri

    def returnare(self, inchiriere):
        inchiriere.returneaza()

    def __str__(self):
        s = ""
        for inchiriere in self.__inchirieri:
            s = s + f"id_client={inchiriere.get_id_inchiriere_client() } "
            s = s + f"id_film={inchiriere.get_id_inchiriere_film()} "
            s = s + f"returnat={inchiriere.get_returnat()}; "
            s = s + "\n"
        return s