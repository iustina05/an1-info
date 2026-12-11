from Repository.Repository_Persoane import RepositoryPersoane
from Domain.Validators import ValidatorPersoana
from Domain.Persoana import Persoana

class ControllerPersoane:
    def __init__(self, repo: RepositoryPersoane, validatorP: ValidatorPersoana):
        self.__repo = repo
        self.__validatorP = validatorP

    def find_persoana(self,id_persoana: int):
        return self.__repo.find_persoana(id_persoana)

    def get_all(self)->list:
        return self.__repo.get_all()

    def adaugare_persoana(self, id_persoana, nume, adresa):
        p = Persoana(id_persoana, nume, adresa)
        self.__validatorP.validareP(p)  # validarea se face corect aici
        self.__repo.store_persoana(p)

    def actualizare_persoana(self,id_persoana,nume, adresa):
        p=Persoana(id_persoana, nume, adresa)
        self.__validatorP.validareP(p)
        self.__repo.update_persoana(p)

    def stergere_persoana(self, id_persoana):
        return self.__repo.stergere_persoana(id_persoana)

    def cautare_persoana(self,id_persoana):
        return self.__repo.find_persoana(id_persoana)