class Participare:
    def __init__(self,id_participare,id_persoana,id_eveniment):
        self.__id_participare=id_participare
        self.__id_persoana=id_persoana
        self.__id_eveniment=id_eveniment

    def __str__(self):
        return "[" + str(self.__id_participare) + "] Persoana: " + str(self.__id_persoana) + " ; Evenimentul: " + str(self.__id_eveniment)

    def get_id_participare(self):
        return self.__id_participare

    def get_id_persoana(self):
        return self.__id_persoana

    def get_id_eveniment(self):
        return self.__id_eveniment

    def set_id_participare(self,participare):
        self.__id_participare=participare

    def set_id_persoana(self,persoana):
        self.__id_persoana=persoana

    def self_id_eveniment(self,eveniment):
        self.__id_eveniment=eveniment