from Repository.Repository_Evenimente import RepositoryEvenimente
from Repository.Repository_Participari import RepositoryParticipari
from Domain.Participare import Participare
from Repository.Repository_Persoane import RepositoryPersoane
from datetime import datetime

class ControllerParticipari:
    def __init__(self, repo: RepositoryParticipari, repoP:RepositoryPersoane,repoE:RepositoryEvenimente):
        self.__repo = repo
        self.__repoP=repoP
        self.__repoE=repoE

    def find_participare(self,id_participare: int):
        return self.__repo.find_participare(id_participare)

    def __find_persoana(self,id_persoana:int):
        return self.__repoP.find_persoana(id_persoana)

    def __find_eveniment(self,id_eveniment:int):
        return self.__repoE.find_eveniment(id_eveniment)

    def get_all(self)->list:
        return self.__repo.get_all()

    def adaugare_participare(self, id_participare, id_persoana,id_eveniment):
        p = Participare(id_participare,id_persoana, id_eveniment)
        if self.__find_persoana(id_persoana) is None:
            raise ValueError("Nu exista persoana cu ID dat")
        if self.__find_eveniment(id_eveniment) is None:
            raise ValueError("nu exista eveniment cu ID dat")
        self.__repo.store_participare(p)

    def actualizare_participare(self,id_participare,id_persoana,id_eveniment):
        p=Participare(id_participare,id_persoana, id_eveniment)
        self.__repo.update_participare(p)

    def stergere_participare(self, id_participare):
        return self.__repo.stergere_participare(id_participare)

    def cautare_participare(self,id_participare):
        return self.__repo.find_participare(id_participare)

    def sortare_descriere(self,id_persoana):
        if self.__find_persoana(id_persoana) is None:
            raise ValueError("Nu exista persoana cu ID dat")

        lista_participari1=self.__repo.get_all()
        lista_participari2=[]
        for participare in lista_participari1:
            if participare.get_id_persoana()==id_persoana:
                lista_participari2.append(participare)
        for i in range(len(lista_participari2)):
            j = i + 1
            while j < len(lista_participari2):
                id_eveniment1=lista_participari2[i].get_id_eveniment()
                descriere1=self.__find_eveniment(id_eveniment1).get_descriere()
                id_eveniment2=lista_participari2[j].get_id_eveniment()
                descriere2=self.__find_eveniment(id_eveniment2).get_descriere()
                if descriere1 > descriere2:
                    p = lista_participari2[i]
                    lista_participari2[i] = lista_participari2[j]
                    lista_participari2[j] = p
                j += 1
        return lista_participari2

    def sortare_data(self,id_persoana):
        if self.__find_persoana(id_persoana) is None:
            raise ValueError("Nu exista persoana cu ID dat")

        lista_participari1=self.__repo.get_all()
        lista_participari2=[]
        for participare in lista_participari1:
            if participare.get_id_persoana()==id_persoana:
                lista_participari2.append(participare)
        for i in range(len(lista_participari2)):
            j = i + 1
            while j < len(lista_participari2):
                id_eveniment1=lista_participari2[i].get_id_eveniment()
                zi,luna,an=self.__find_eveniment(id_eveniment1).get_data()
                data1=datetime(an,luna,zi)
                id_eveniment2=lista_participari2[j].get_id_eveniment()
                zi,luna,an=self.__find_eveniment(id_eveniment2).get_data()
                data2=datetime(an,luna,zi)
                if data1>data2:
                    p = lista_participari2[i]
                    lista_participari2[i] = lista_participari2[j]
                    lista_participari2[j] = p
                j += 1
        return lista_participari2

    def cmmulte_evenimente(self):
        max=0
        lista=[]
        for persoana in self.__repoP.get_all():
            id_persoana=persoana.get_id_persoana()
            p=0
            for participare in self.__repo.get_all():
                if id_persoana==participare.get_id_persoana():
                    p+=1
            if p>max:
                max=p
        for persoana in self.__repoP.get_all():
            id_persoana = persoana.get_id_persoana()
            p = 0
            for participare in self.__repo.get_all():
                if id_persoana == participare.get_id_persoana():
                    p += 1
            if p==max:
                lista.append(persoana)
        return lista

    def cmmulti_participanti(self):
        lista_evenimente=[]
        for eveniment in self.__repoE.get_all():
            id_eveniment=eveniment.get_id_eveniment()
            descriere=eveniment.get_descriere()
            nr=0
            for participare in self.__repo.get_all():
                if id_eveniment==participare.get_id_eveniment():
                    nr+=1
            lista_evenimente.append({'id':id_eveniment,'descriere':descriere,'nr':nr})
        for i in range(len(lista_evenimente)):
            j=i+1
            while j<len(lista_evenimente):
                if lista_evenimente[i]['nr']>lista_evenimente[j]['nr']:
                    aux=lista_evenimente[i]
                    lista_evenimente[i]=lista_evenimente[j]
                    lista_evenimente[j]=aux
                j+=1
        return lista_evenimente