from Domain.Persoana import Persoana

class RepositoryPersoane:
    def __init__(self):
        self.__elemente=[]

    def find_persoana(self, id_persoana: int):
        """
        Gaseste pozitia in lista a persoanei cu id dat (daca o astfel de persoana exista)
        :param id_persoana: id-ul cautat
        :return: pozitia in lista a persoanei cu id dat, pos returnat intre 0 si len(self.__elements) daca persoana exista
                -1 daca nu exista persoana cu id dat
        """
        for p in self.__elemente:
            if p.get_id_persoana() == id_persoana:
                return p
        return None

    def __find_pos(self, id_persoana: int):
        """
        Gaseste pozitia in lista a persoanei cu id dat (daca o astfel de persoana exista)
        :param id_persoana: id-ul cautat
        :return: pozitia in lista a persoanei cu id dat, pos returnat intre 0 si len(self.__elements) daca persoana exista
                -1 daca nu exista persoana cu id dat
        """
        for index, p in enumerate(self.__elemente):
            if p.get_id_persoana() == id_persoana:
                return index
        return -1

    def store_persoana(self, persoana: Persoana):
        """
        Adauga o persoana la colectia de persoane
        :param persoana: persoana de adaugat
        :return: -; colectia de persoana se modifica prin adaugarea persoanei date
                postconditie: persoana apartine colectiei de persoane
        :raises: ValueError daca se incearca adaugarea unei persoane cu id care exista deja
        """
        if self.find_persoana(persoana.get_id_persoana()) is not None:
            raise ValueError("Exista deja o persoana cu acest ID")
        self.__elemente.append(persoana)

    def update_persoana(self, persoana_data:Persoana):
        """
        Actualizeaza melodia din lista cu ID = id-ul persoanei date ca parametru
        :param persoana_data: persoana actualizata
        :return:
        """
        pos = self.__find_pos(persoana_data.get_id_persoana())
        if pos == -1:
            raise ValueError("Nu exista persoana cu id dat.")
        self.__elemente[pos] = persoana_data

    def stergere_persoana(self,id_persoana):
        p=self.find_persoana(id_persoana)
        if p is None:
            return "Nu exista persoana cu ID dat"
        self.__elemente.remove(p)

    def get_all(self)->list:
        return self.__elemente


    """def test_RepositoryPersoane(self):
        self.store_persoana(Persoana(1,'a','a'))
        assert(len(self.__elemente)==1)
        self.store_persoana(Persoana(2,'b','b'))
        assert(len(self.get_all())==2)
        assert(self.__find_pos(2)==1)
        assert(len(self.__elemente)==2)
        self.stergere_persoana(3)
        assert(len(self.__elemente)==2)
        self.stergere_persoana(2)
        assert(len(self.__elemente)==1)
        assert(self.__find_pos(1)==0)
        assert(self.__find_pos(2)==-1)
        self.stergere_persoana(1)
        assert(len(self.__elemente)==0)
    """