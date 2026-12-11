from datetime import datetime


class Melodii:
    def __init__(self, titlu, artist, gen, data):
        self.__titlu = titlu.strip()
        self.__artist = artist.strip()
        self.__gen = gen.strip()
        self.__data = self.__validate_data(data.strip())

        if len(self.__titlu) == 0:
            raise ValueError("Titlul nu poate fi gol")
        if len(self.__artist) == 0:
            raise ValueError("Artistul nu poate fi gol")
        if len(self.__gen) == 0:
            raise ValueError("Genul nu poate fi gol")

    def __validate_data(self, data_str):
        """

        :param data_str:
        :return: data in formatul obligatoriu
        """
        try:
            return datetime.strptime(data_str, '%d.%m.%Y').date()
        except ValueError:
            raise ValueError("Data invalida! Folositi formatul dd.mm.yyyy")

    #Setters
    def set_titlu(self, titlu):
        self.__titlu = titlu.strip()
        return self

    def set_artist(self, artist):
        self.__artist = artist.strip()
        return self

    def set_gen(self, gen):
        self.__gen = gen.strip()
        return self

    def set_data(self, data):
        self.__data = self.__validate_data(data.strip())
        return self

    # Getters
    def get_titlu(self):
        return self.__titlu

    def get_artist(self):
        return self.__artist

    def get_gen(self):
        return self.__gen

    def get_data(self):
        return self.__data
    def __str__(self):
        return f"{str(self.__titlu)} | {str(self.__artist)} | {str(self.__gen)} | {self.__data.strftime('%d.%m.%Y')}"