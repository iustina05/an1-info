from domain.client import Client
from domain.film import Film


class ClientRepository:
    """
    clasa pentru stocarea datelor de tip film si client
    permite folosierea "bazei de date" cu clienti si filme la cel mai de jos nivel, si implementeaza operatiile de
        tip CRUD (Create, Read Update, Delete):
    Contine:
        - Get All
        - Get One
        - Add Entity
        - Modify Entity
        - Delete Entity
    """

    def __init__(self):
        self.__clients = []

    def add_client(self, s):
        #adauga clientul s
        self.__clients.append(s)

    def get_all_clients(self):
        #returneaza lista de obiecte de tip Client
        return self.__clients

    def change_client_first_name(self, new_first_name, id_client):
        """
        Params: Nume de familie nou si id-ul clientului caruia i se aplica modificarea
        Returns: -
        Effect: Numele de familie al clientului cu id-ul dat este inlocuit
        """
        for i in self.__clients:
            if int(i.get_id()) == int(id_client):
                i.change_first_name(new_first_name)
                break

    def change_client_last_name(self, new_last_name, id_client):
        for i in self.__clients:
            if int(i.get_id()) == int(id_client):
                i.change_last_name(new_last_name)
                break

    def change_client_cnp(self, new_cnp, id_client):
        for i in self.__clients:
            if int(i.get_id()) == int(id_client):
                i.change_CNP(new_cnp)
                break

    def remove_client_by_id(self, id_client):
        for i in self.__clients:
            if int(i.get_id()) == int(id_client):
                self.remove_client(i)
                break

    def remove_client(self, client: Client):
        self.__clients.remove(client)


class FilmRepository:
    def __init__(self):
        self.__films = []

    def add_film(self, f):
        self.__films.append(f)

    def get_all_films(self):
        return self.__films

    def change_film_title(self, new_title, id_film):
        for i in self.__films:
            if int(i.get_id_film()) == int(id_film):
                i.change_title(new_title)
                break

    def change_film_description(self, new_description, id_film):
        for i in self.__films:
            if int(i.get_id_film()) == int(id_film):
                i.change_description(new_description)
                break

    def change_film_type(self, new_type, id_film):
        for i in self.__films:
            if int(i.get_id_film()) == int(id_film):
                i.change_type(new_type)
                break

    def remove_film_by_id(self, id_film):
        for i in self.__films:
            if int(i.get_id_film()) == int(id_film):
                self.remove_film(i)
                break

    def remove_film(self, film:Film):
        self.__films.remove(film)