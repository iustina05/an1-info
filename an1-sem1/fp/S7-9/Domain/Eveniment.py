from datetime import time, datetime

class Eveniment:
    def __init__(self,id_eveniment:int,data:datetime,timp:time,descriere:str):
        self.__id_eveniment = id_eveniment
        self.__data=data
        self.__timp =timp
        self.__descriere = descriere

    def __str__(self):
        return "[" + str(self.__id_eveniment) + "] Eveniment: Zi = " + str(self.__data.day) + "; Luna = " + str(self.__data.month) + "; An = " + str(self.__data.year) + "; Ora = " + str(self.__timp.hour) + ":" + str(self.__timp.minute) + " ; Descriere = " + self.__descriere

    def get_id_eveniment(self):
        return self.__id_eveniment

    def get_data(self):
        return self.__data.day, self.__data.month, self.__data.year

    def get_timp(self):
        return self.__timp.hour, self.__timp.minute

    def get_descriere(self):
        return self.__descriere

    def set_id_eveniment(self,id_eveniment):
        self.__id_eveniment = id_eveniment

    def set_data(self,zi:int,luna:int,an:int):
        self.__data=datetime(an,luna,zi)

    def set_ora(self,ora:int,minute:int):
        self.__timp = time(ora,minute)

    def set_descriere(self,descriere):
        self.__descriere = descriere

