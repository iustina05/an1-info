from Domain.Persoana import Persoana
from Repository.Repository_Persoane import RepositoryPersoane

class FilePersoane(RepositoryPersoane):
    def __init__(self, fName):
        RepositoryPersoane.__init__(self)
        self.__fName = fName
        self.__load_from_file()

    def __load_from_file(self):
        try:
            f=open(self.__fName,"r")
        except IOError:
            return []
        line=f.readline().strip()
        while line!="":
            attrs=line.split(";")
            id = int(attrs[0])
            nume =attrs[1]
            adresa = attrs[2]
            p=Persoana(id,nume,adresa)
            RepositoryPersoane.store_persoana(self,p)
            line=f.readline().strip()
        f.close()

    def store_persoana(self,persoana:Persoana):
        RepositoryPersoane.store_persoana(self, persoana)
        id = persoana.get_id_persoana()
        exists = self.find_persoana(id)
        if exists is None:
            raise ValueError("Exista deja o persoana cu acest ID")
        self.__store_to_file()

    def __store_to_file(self):
        with open(self.__fName,"w+") as f:
            persoane = RepositoryPersoane.get_all(self)
            for persoana in persoane:
                str_p=str(persoana.get_id_persoana()+";"+persoana.get_nume())+";"+persoana.get_adresa()+"\n"
                f.write(str_p)

