from domain.inchiriere import Inchiriere
from repository.repo_inchirieri import Inchirieri

class InchiriereValidator:
    def __init__(self, repo_inchirieri: Inchirieri):
        self.__repo_inchirieri = repo_inchirieri


    def validate_inchiriere(self, inchiriere: Inchiriere):
        error = False
        id_film = inchiriere.get_id_inchiriere_film()
        for i in self.__repo_inchirieri.get_inchirieri():
            print (f"returnat = {i.get_returnat()},id_inchiriere = {i.get_id_inchiriere_film()} ")
            if int(i.get_id_inchiriere_film()) == int(id_film) and i.get_returnat() == False:
                error = "Film indisponibil"
                break
        if error: raise Exception(error)
