from datetime import datetime, time

from Service.Controller_Evenimente import ControllerEvenimente
from Service.Controller_Participari import ControllerParticipari
from Service.Controller_Persoane import ControllerPersoane


class Console:
    def __init__(self, persoane_service:ControllerPersoane,evenimente_service:ControllerEvenimente,participari_service:ControllerParticipari):
        self.__servP = persoane_service
        self.__servE = evenimente_service
        self.__servPE=participari_service

    def meniu(self):
        print("Meniu")
        print("1. Adaugare")
        print("2. Stergere")
        print("3. Cautare")
        print("4. Rapoarte")
        print("5. Iesire din aplicatie")

    def adaugare_meniu(self):
        print("1. Adauga o persoana")
        print("2. Adauga un eveniment")
        print("3. Adauga participare")
        print("4. Actualizaeaza o persoana")
        print("5. Actualizeaza un eveniment")
        print("6. Actualizeaza o participare")
        print("7. Revenire la meniul principal")

    def stergere_meniu(self):
        print("1. Sterge o persoane")
        print("2. Sterge un eveniment")
        print("3. Sterge o participare")
        print("4. Revenire la meniul principal")

    def cautare_meniu(self):
        print("1. Cauta o persoane")
        print("2. Cauta un eveniment")
        print("3. Cauta o participare")
        print("4. Afiseaza toate persoanele")
        print("5. Afiseaza toate evenimentele")
        print("6. Afiseaza toate participarile")
        print("7. Revenire la meniul principal")

    def rapoarte_meniu(self):
        print("1. Generarea listei de evenimente la care participa o persoana ordonata alfabetic dupa descriere")
        print("2. Generarea listei de evenimente la care participa o persoana ordonata dupa data")
        print("3. Afisarea persoanelor care participa la cele mai multe evenimente")
        print("4. Afisarea primelor 20% evenimente cu cei mai multi participanti")
        print("5. Revenire la meniul principal")

    def citire_persoana(self):
        try:
            id_persoana = int(input("Introduceti ID-ul persoanei: "))
        except:
            print("Nu ati introdus un ID valid")
            return self.citire_persoana()
        nume = input("Introduceti numele persoanei: ")
        adresa = input("Introduceti adresa persoanei: ")
        return id_persoana,nume,adresa

    def citire_eveniment(self):
        try:
            id_eveniment=int(input("Introduceti ID-ul evenimentului: "))
        except:
            print("Nu ati introdus un ID valid")
            return self.citire_eveniment()
        try:
            zi=int(input("Introduceti ziua evenimentului: "))
            luna=int(input("Introduceti luna evenimentului: "))
            an=int(input("Introduceti anul evenimentului: "))
        except:
            print("Nu ati introdus o data valida")
            return self.citire_eveniment()

        try:
            data=datetime(an,luna,zi)
        except:
            print("Nu ati introdus o data valida")
            return self.citire_eveniment()

        try:
            ora=int(input("Introduceti ora evenimentului (hh): "))
            minute=int(input("Introduceti minutele orei (mm): "))
        except:
            print("Nu ati introdus o ora valida")
            return self.citire_eveniment()

        try:
            timp=time(ora,minute)
        except:
            print("Nu ati introdus o ora valida")
            return self.citire_eveniment()

        descriere=input("Introduceti descrierea evenimentului: ")
        return id_eveniment,data,timp,descriere

    def citire_participare(self):
        try:
            id_participare=int(input("Introduceti ID-ul participarii: "))
        except:
            raise ValueError("Nu ati introdus un ID valid pentru participare")
        try:
            id_persoana=int(input("Introduceti ID-ul persoanei: "))
        except:
            raise ValueError("Nu ati introdus un ID valid pentru persoana")
        try:
            id_eveniment=int(input("Introduceti ID-ul evenimentului: "))
        except:
            raise ValueError("Nu ati introdus un ID valid pentru eveniment")
        return id_participare,id_persoana,id_eveniment

    def citire_optiune(self,maxim)->int:
        optiune=input("Introduceti optiunea: ")
        if optiune.isnumeric()==False:
            print("Nu ati introdus o optiune valida")
            return self.citire_optiune(maxim)
        optiune=int(optiune)
        if optiune==0 or optiune>maxim:
            print("Nu ati introdus o optiune valida")
            return self.citire_optiune(maxim)
        return optiune

    def adaugare_persoana_UI(self):
        ID,nume,adresa=self.citire_persoana()
        try:
            self.__servP.adaugare_persoana(ID,nume,adresa)
            print("Persoana a fost adaugata cu succes")
        except ValueError as ve:
            print(ve)

    def adaugare_eveniment_UI(self):
        ID,data,timp,descriere=self.citire_eveniment()
        try:
            self.__servE.adaugare_eveniment(ID,data,timp,descriere)
            print("Evenimentul a fost adaugata cu succes")
        except ValueError as ve:
            print(ve)

    def adaugare_participare_UI(self):
        try:
            id_participare,id_persoana,id_eveniment=self.citire_participare()
            self.__servPE.adaugare_participare(id_participare, id_persoana, id_eveniment)
            print("Participarea a fost adaugata cu succes")
        except ValueError as ve:
            print(ve)

    def actualizare_persoana_UI(self):
        id,nume,adresa=self.citire_persoana()
        try:
            self.__servP.actualizare_persoana(id,nume,adresa)
            print("Persoana a fost actualizata cu succes")
        except ValueError as ve:
            print(ve)

    def actualizare_eveniment_UI(self):
        id,data,timp,descriere=self.citire_eveniment()
        try:
            self.__servE.actualizare_eveniment(id,data,timp,descriere)
            print("Evenimentul a fost actualizat cu succes")
        except ValueError as ve:
            print(ve)

    def actualizare_participare_UI(self):
        try:
            id_participare,id_persoana,id_eveniment=self.citire_participare()
            self.__servPE.actualizare_participare(id_participare, id_persoana, id_eveniment)
            print("Participarea a fost actualizate cu succes")
        except ValueError as ve:
            print(ve)

    def stergere_persoana_UI(self):
        try:
            id=int(input("Introduceti ID-ul persoanei: "))
        except:
            print("Nu ati introdus un ID valid")
            return None
        mesaj=self.__servP.stergere_persoana(id)
        if mesaj is None:
            print("Persoana a fost stearsa cu succes")
        else:
            print(mesaj)

    def stergere_eveniment_UI(self):
        try:
            id=int(input("Introduceti ID-ul evenimentului: "))
        except:
            print("Nu ati introdus un ID valid")
            return None
        mesaj=self.__servE.stergere_eveniment(id)
        if mesaj is None:
            print("Evenimentul a fost sters cu succes")
        else:
            print(mesaj)

    def stergere_participare_UI(self):
        try:
            id=int(input("Introduceti ID-ul participarii: "))
        except:
            print("Nu ati introdus un ID valid")
            return None
        mesaj=self.__servPE.stergere_participare(id)
        if mesaj is None:
            print("Participarea a fost stearsa cu succes")
        else:
            print(mesaj)

    def cautare_persoana_UI(self):
        try:
            id=int(input("Introduceti ID-ul persoanei: "))
        except:
            print("Nu ati introdus un ID valid")
            return None
        p=self.__servP.cautare_persoana(id)
        if p is None:
            print("Nu exista persoana cu ID dat")
        else:
            print(p)

    def cautare_eveniment_UI(self):
        try:
            id=int(input("Introduceti ID-ul evenimentului: "))
        except:
            print("Nu ati introdus un ID valid")
            return None
        e=self.__servE.cautare_eveniment(id)
        if e is None:
            print("Nu exista eveniment cu ID dat")
        else:
            print(e)

    def afisare_persoane(self,lista_persoane):
        if len(lista_persoane)==0:
            print("Nu au fost adaugate persoane")
        else:
            for p in lista_persoane:
                print(p)

    def afisare_evenimente(self,lista_evenimente):
        if len(lista_evenimente)==0:
            print("Nu au fost adaugata evenimente")
        else:
            for e in lista_evenimente:
                print(e)

    def afisare_participari(self,lista_participari):
        if len(lista_participari)==0:
            print("Nu a fost adaugata nicio participare")
        else:
            for p in lista_participari:
                print(p)

    def sortare_descriere_UI(self):
        try:
            id_persoana=int(input("Introduceti ID-ul persoanei: "))
            lista=self.__servPE.sortare_descriere(id_persoana)
            for i in lista:
                print(i)
        except ValueError as ve:
            if ve is not None:
                print(ve)

    def sortare_data_UI(self):
        try:
            id_persoana=int(input("Introduceti ID-ul persoanei: "))
            lista=self.__servPE.sortare_data(id_persoana)
            for i in lista:
                print(i)
        except ValueError as ve:
            if ve is not None:
                print(ve)

    def cmmulte_evenimente_UI(self):
        lista=self.__servPE.cmmulte_evenimente()
        if lista==[]:
            print("au fost introduse participari")
        else:
            for persoana in lista:
                print(persoana)

    def cmmulti_participanti_UI(self):
        lista=self.__servPE.cmmulti_participanti()
        if lista==[] or len(lista)<4:
            print("Nu au fost adaugate suficiente participari")
        else:
            lg=len(lista)
            lg=int(lg/4)
            i=len(lista)-1
            while lg>0:
                print(lista[i])
                i-=1
                lg-=1

    def run(self):
        is_running=True
        while is_running:
            self.meniu()
            optiune=self.citire_optiune(5)
            match optiune:
                case 1:
                    self.adaugare_meniu()
                    optiune2=self.citire_optiune(7)
                    match optiune2:
                        case 1:
                            #Adaugare persoana
                            self.adaugare_persoana_UI()
                        case 2:
                            #Adaugare eveniment
                            self.adaugare_eveniment_UI()
                        case 3:
                            #Adaugare participare
                            self.adaugare_participare_UI()
                        case 4:
                            #Actualizare persoana
                            self.actualizare_persoana_UI()
                        case 5:
                            #Actualizare eveniment
                            self.actualizare_eveniment_UI()
                        case 6:
                            #Actualizare participare
                            self.actualizare_participare_UI()
                case 2:
                    self.stergere_meniu()
                    optiune2=self.citire_optiune(4)
                    match optiune2:
                        case 1:
                            #Stergere persoana
                            self.stergere_persoana_UI()
                        case 2:
                            #Stergere evenimemt
                            self.stergere_eveniment_UI()
                        case 3:
                            #Stergere participare
                            self.stergere_participare_UI()
                case 3:
                    self.cautare_meniu()
                    optiune2=self.citire_optiune(7)
                    match optiune2:
                        case 1:
                            #Cautare persoana
                            self.cautare_persoana_UI()
                        case 2:
                            #Cautare eveniment
                            self.cautare_eveniment_UI()
                        case 3:
                            #Cautare participare
                            pass
                        case 4:
                            #Afisare persoane
                            self.afisare_persoane(self.__servP.get_all())
                        case 5:
                            #Afisare evenimente
                            self.afisare_evenimente(self.__servE.get_all())
                        case 6:
                            #Afisare participari
                            self.afisare_participari(self.__servPE.get_all())
                case 4:
                    self.rapoarte_meniu()
                    optiune2=self.citire_optiune(5)
                    match optiune2:
                        case 1:
                            #Lista de evenimente la care participă o persoană ordonat alfabetic după descriere
                            self.sortare_descriere_UI()
                        case 2:
                            #Lista de evenimente la care participă o persoană ordonat alfabetic după data
                            self.sortare_data_UI()
                        case 3:
                            #Persoane participante la cele mai multe evenimente
                            self.cmmulte_evenimente_UI()
                        case 4:
                            # Primele 20% evenimente cu cei mai mulți participanți (descriere, număr participanți)
                            self.cmmulti_participanti_UI()
                case 5:
                    print("Iesire...")
                    is_running=False

