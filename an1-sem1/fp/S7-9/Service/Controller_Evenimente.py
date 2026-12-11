from Repository.Repository_Evenimente import RepositoryEvenimente
from Domain.Eveniment import Eveniment

class ControllerEvenimente:
    def __init__(self, repo: RepositoryEvenimente):
        self.__repo = repo

    def get_all(self)->list:
        return self.__repo.get_all()

    def adaugare_eveniment(self,id_eveniment,data,timp,descriere):
        e=Eveniment(id_eveniment,data,timp,descriere)
        self.__repo.store_eveniment(e)

    def actualizare_eveniment(self,id_eveniment,data,timp,descriere):
        e=Eveniment(id_eveniment,data,timp,descriere)
        self.__repo.update_eveniment(e)

    def stergere_eveniment(self,id_eveniment):
        return self.__repo.stergere_eveniment(id_eveniment)

    def cautare_eveniment(self,id_eveniment):
        return self.__repo.find_eveniment(id_eveniment)