from Repository.Repository_Evenimente import RepositoryEvenimente
from Domain.Eveniment import Eveniment
from datetime import datetime,time

class FileEvenimente(RepositoryEvenimente):
    def __init__(self,fname):
        RepositoryEvenimente.__init__(self)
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
            id=int(attrs[0])
            zi,luna,an=int(attrs[1]),int(attrs[2]),int(attrs[3])
            data=datetime(an,luna,zi)
            ora=int(attrs[4])
            minute=int(attrs[5])
            timp=(time(ora,minute))
            descriere=attrs[5]
            ev=Eveniment(id,data,timp,descriere)
            RepositoryEvenimente.store_eveniment(self,ev)
            line=f.readline().strip()
        f.close()

    def store_eveniment(self,eveniment:Eveniment):
        RepositoryEvenimente.store_eveniment(self,eveniment)
        id=eveniment.get_id_eveniment()
        exists=self.find_eveniment(id)
        if exists is None:
            raise ValueError("Exista deja un eveniment cu ID dat")
        self.__store_to_file()

    def __store_to_file(self):
        with open(self.__fname,"w") as f:
            evenimente=RepositoryEvenimente.get_all(self)
            for eveniment in evenimente:
                zi,luna,an=eveniment.get_data()
                data=datetime(an,luna,zi)
                ora,minute=eveniment.get_timp()
                timp=time(ora,minute)
                stre=str(eveniment.get_id_eveniment())+";"+str(data)+";"+str(timp)+";"+eveniment.get_descriere()+"\n"
                f.write(stre)

