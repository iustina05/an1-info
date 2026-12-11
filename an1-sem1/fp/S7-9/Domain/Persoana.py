class Persoana:
    def __init__(self,id_persoana:int,nume:str,adresa:str):
        self.__id_persoana = id_persoana
        self.__nume = nume
        self.__adresa = adresa

    def __str__(self):
        return "[" + str(self.__id_persoana) + "] Persoana: Nume = " + self.__nume + "; Adresa = " + self.__adresa

    def get_id_persoana(self):
        return self.__id_persoana

    def get_nume(self):
        return self.__nume

    def get_adresa(self):
        return self.__adresa

    def set_id_persoana(self,id_persoana):
        self.__id_persoana=id_persoana

    def set_nume(self,nume):
        self.__nume=nume

    def set_adresa(self,adresa):
        self.__adresa=adresa