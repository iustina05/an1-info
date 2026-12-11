from Domain.Eveniment import Eveniment
from datetime import datetime, time

class RepositoryEvenimente:
    def __init__(self):
        self.__elemente=[]

    def find_eveniment(self, id_eveniment: int):
        for e in self.__elemente:
            if e.get_id_eveniment() == id_eveniment:
                return e
        return None

    def __find_pos(self,id_dat:int):
        poz=-1
        for index,e in enumerate(self.__elemente):
            if e.get_id_eveniment()==id_dat:
                poz=index
                break
        return poz

    def store_eveniment(self, eveniment: Eveniment):
        if self.find_eveniment(eveniment.get_id_eveniment()) is not None:
            raise ValueError("Exista deja un eveniment cu acest id.")
        self.__elemente.append(eveniment)

    def update_eveniment(self, eveniment_dat):
        pos = self.find_eveniment(eveniment_dat.get_id_eveniment())
        if pos == -1:
            raise ValueError("Nu exista eveniment cu id dat.")
        self.__elemente[pos] = eveniment_dat

    def stergere_eveniment(self,id_eveniment):
        e=self.find_eveniment(id_eveniment)
        if e is None:
            return "Nu exista eveniment cu ID dat"
        self.__elemente.remove(e)

    def get_all(self)->list:
        return self.__elemente

    """def test_RepositoryEvenimente(self):
        self.store_eveniment(Eveniment(11,datetime(2011,11,11),time(11,11),'A'))
        assert(len(self.__elemente)==1)
        assert(len(self.get_all())==1)
        self.store_eveniment(Eveniment(22,datetime(2022,2,22),time(11,11),'B'))
        assert(self.__find_pos(22)==1)
        assert(len(self.__elemente)==2)
        self.stergere_eveniment(33)
        assert(len(self.__elemente)==2)
        self.stergere_eveniment(22)
        assert(len(self.__elemente)==1)
        assert(self.__find_pos(11)==0)
        assert(self.__find_pos(22)==-1)
        assert(len(self.get_all())==1)
        self.stergere_eveniment(11)
        assert(len(self.__elemente)==0)
        """
