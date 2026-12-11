from Repository.Repository_Participari import RepositoryParticipari
from Domain.Participare import Participare

class FileParticipari(RepositoryParticipari):
    def __init__(self,fname):
        RepositoryParticipari.__init__(self)
        self.__fname=fname
        self.__load()

    def __load(self):
        try:
            f=open(self.__fname,"r")
        except IOError:
            return []
        line=f.readline().strip()
        while line!="":
            attrs=line.split(";")
            id_participare=int(attrs[0])
            id_persoana=int(attrs[1])
            id_eveniment=int(attrs[2])
            p=Participare(id_participare,id_persoana,id_eveniment)
            RepositoryParticipari.store_participare(self,p)
            line=f.readline().strip()
        f.close()

    def store_participare(self,participare:Participare):
        RepositoryParticipari.store_participare(self,participare)
        id_participare=participare.get_id_participare()
        exists=self.find_participare(id_participare)
        if exists is None:
            raise ValueError("Exista deja o participare cu acest ID")
        self.__store_to_file()

    def __store_to_file(self):
        with open(self.__fname,"w") as f:
            participari=RepositoryParticipari.get_all(self)
            for participare in participari:
                strp=str(participare.get_id_participare())+";"+str(participare.get_id_persoana())+";"+str(participare.get_id_eveniment())+"\n"
                f.write(strp)



