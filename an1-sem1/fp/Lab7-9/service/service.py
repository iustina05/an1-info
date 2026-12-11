#from domain import inchiriere
from domain.client import Client
from domain.film import Film
from domain.validators.client_validator import ClientValidator
from domain.validators.film_validator import FilmValidator
from repository.repository import ClientRepository, FilmRepository
from domain.inchiriere import Inchiriere
from repository.repo_inchirieri import Inchirieri
from domain.validators.inchiriere_validator import InchiriereValidator


class Service:
    """
    layer-ul din mijloc dintre interactionarea cu utilizatorul (user interface) si layer-ul de date (repository)
    primeste date de la Controller, le valideaza si aplica diversi algoritmi, logica, pe acestea, si apeleaza functii
        din repository ca sa manipuleze datele
    """

    def __init__(self, client_repository: ClientRepository, film_repository: FilmRepository ,client_validator: ClientValidator, film_validator: FilmValidator, repo_inchirieri: Inchirieri, inchiriere_validator: InchiriereValidator):
        self.__client_repository = client_repository
        self.__film_repository = film_repository
        self.__client_validator = client_validator
        self.__film_validator = film_validator
        self.__repo_inchirieri = repo_inchirieri
        self.__inchiriere_validator = inchiriere_validator

    def add_client(self, first_name, last_name, CNP):
        """
        params: fist_name = string, last_name = string, CNP = int
        returns: -
        Efect: Creaza un obiect de tipul client
        """
        client = Client(first_name, last_name, CNP)
        self.__client_validator.validate_client(client)
        self.__client_repository.add_client(client)

    def add_film(self, titlu, descriere, gen):
        """
        params: titlu = string, descriere = string, gen = string
        returns: -
        Efect: Creaza un obiect de tipul film
        """
        film = Film(titlu, descriere, gen)
        self.__film_validator.validate_film(film)
        self.__film_repository.add_film(film)

    def change_client_first_name(self, new_name, id_client):
        self.__client_repository.change_client_first_name(new_name, id_client)

    def change_client_last_name(self, new_name, id_client):
        self.__client_repository.change_client_last_name(new_name, id_client)

    def change_client_CNP(self, new_cnp, id_client):
        self.__client_repository.change_client_cnp(new_cnp, id_client)

    def change_film_title(self, new_title, id_film):
        self.__film_repository.change_film_title(new_title, id_film)

    def change_film_description(self, new_description, id_film):
        self.__film_repository.change_film_description(new_description, id_film)

    def change_film_type(self, new_type, id_film):
        self.__film_repository.change_film_type(new_type, id_film)

    def remove_client(self, id_client):
        self.__client_repository.remove_client_by_id(id_client)

    def remove_film(self, id_film):
        self.__film_repository.remove_film_by_id(id_film)

    def get_clients(self):
        return self.__client_repository.get_all_clients()

    def get_films(self):
        return self.__film_repository.get_all_films()

    def get_client_by_id(self, id_client):
        for client in self.__client_repository.get_all_clients():
            if int(client.get_id()) == int(id_client):
                return client
        return None

    def get_clients_by_first_name(self, first_name):
        clients = []
        for client in self.__client_repository.get_all_clients():
            if client.get_first_name() == first_name:
                clients.append(client)
        return clients

    def get_clients_by_last_name(self, last_name):
        clients = []
        for client in self.__client_repository.get_all_clients():
            if client.get_last_name() == last_name:
                clients.append(client)
        return clients

    def get_client_by_cnp(self, CNP):
        for client in self.__client_repository.get_all_clients():
            if client.get_CNP() == CNP:
                return client
        return None


    def get_film_by_id(self, id_film):
        for film in self.__film_repository.get_all_films():
            if int(film.get_id_film()) == int(id_film):
                return film
        return None

    def get_filme_by_title(self, title):
        filme = []
        for film in self.__film_repository.get_all_films():
            if film.get_titlu() == title:
                filme.append(film)
        return filme

    def get_filme_by_description(self, description):
        filme = []
        for film in self.__film_repository.get_all_films():
            if film.get_descriere() == description:
                filme.append(film)
        return filme

    def get_filme_by_gen(self, gen):
        filme = []
        for film in self.__film_repository.get_all_films():
            if film.get_gen() == gen:
                filme.append(film)
        return filme

    def add_inchiriere(self, id_client, id_film):
        exista_client = False
        for client in self.__client_repository.get_all_clients():
            if int(client.get_id()) == int(id_client):
                exista_client = True
        if not exista_client:
            return "clientul nu exista"

        exista_film = False
        for film in self.__film_repository.get_all_films():
            if int(film.get_id_film()) == int(id_film):
                exista_film = True
        if not exista_film:
            return "filmul nu exista"

        inchiriere = Inchiriere(id_client, id_film)
        self.__inchiriere_validator.validate_inchiriere(inchiriere)
        self.__repo_inchirieri.add_inchiriere(inchiriere)
        return "ok"

    def returnare(self, id_film):
        """
        Params: ID-ul filmului care se returneaza
        Returns: True daca filmul nu este inchiriat, False altfel
        Effect: Filmul cu id-ul respectiv este setat ca si disponibil(nereturnat)
        """
        deja_returnat = False
        for i in self.__repo_inchirieri.get_inchirieri():
            if int(i.get_id_inchiriere_film()) == int(id_film):
                deja_returnat = True
                if i.get_returnat() == False:
                    self.__repo_inchirieri.returnare(i)
                    deja_returnat = False
                    break
        return deja_returnat

    def afisare_inchirieri(self):
        """
        Params: -
        Returns: clasa care stocheaza inchirierile (cu scopul de a fi afisata mai departe)
        """
        return  self.__repo_inchirieri
