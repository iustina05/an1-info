
class Client:
    id_client = -1
    def __init__(self, first_name, last_name, CNP):
        self.__first_name = first_name
        self.__last_name = last_name
        self.__CNP = CNP
        Client.id_client += 1
        self.__id_client = Client.id_client



    def get_first_name(self):
        return self.__first_name

    def get_last_name(self):
        return self.__last_name

    def get_CNP(self):
        return self.__CNP

    def get_id(self):
        return self.__id_client

    def change_first_name(self, new_first_name):
        self.__first_name = new_first_name

    def change_last_name(self, new_last_name):
        self.__last_name = new_last_name

    def change_CNP(self, new_cnp):
        self.__CNP = new_cnp

    def __eq__(self, o: object) -> bool:
        if not isinstance(o, Client):
            return False
        return self.__first_name == o.__first_name and \
               self.__last_name == o.__last_name

    def __str__(self):
        return self.__first_name + " " + self.__last_name
