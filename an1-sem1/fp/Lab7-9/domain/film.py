
class Film:
    id_film = -1
    def __init__(self, titlu, descriere, gen):
        self.__titlu = titlu
        self.__descriere = descriere
        self.__gen = gen
        Film.id_film += 1
        self.__id_film = Film.id_film

    def get_id_film(self):
        return self.__id_film

    def get_titlu(self):
        return self.__titlu

    def get_descriere(self):
        return self.__descriere

    def get_gen(self):
        return self.__gen

    def change_title(self, new_title):
        self.__titlu = new_title

    def change_description(self, new_description):
        self.__descriere = new_description

    def change_type(self, new_gen):
        self.__gen = new_gen

    def __eq__(self, o: object) -> bool:
        if not isinstance(o, Film):
            return False
        return self.__titlu == o.__titlu and self.__descriere == o.__descriere and self.__gen == o.__gen

    def __str__(self):
        return "Film: " + self.__titlu + " ; Descriere: " + self.__descriere + " Gen: " + self.__gen