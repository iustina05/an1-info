from domain.inchiriere import Inchiriere
from domain.validators.inchiriere_validator import InchiriereValidator
from repository.repository import ClientRepository, FilmRepository
from repository.repo_inchirieri import Inchirieri
from domain.validators.client_validator import ClientValidator
from domain.validators.film_validator import FilmValidator
from service.service import Service


class Tests:
    client_repo = ClientRepository()
    client_validator = ClientValidator()
    film_repo = FilmRepository()
    film_validator = FilmValidator()

    inchirieri = Inchirieri()
    inchiriere_validator = InchiriereValidator(inchirieri)
    service = Service(client_repo, film_repo, client_validator, film_validator, inchirieri, inchiriere_validator)

    #add client and film test
    service.add_client("Vlad", "Popescu", "1234567890123")
    service.add_film("Titanic", "film emotionant", "romance")
    assert client_repo.get_all_clients()[0].get_first_name() == "Vlad"
    assert client_repo.get_all_clients()[0].get_last_name() == "Popescu"
    assert client_repo.get_all_clients()[0].get_CNP() == "1234567890123"
    assert film_repo.get_all_films()[0].get_titlu() == "Titanic"
    assert film_repo.get_all_films()[0].get_descriere() == "film emotionant"
    assert film_repo.get_all_films()[0].get_gen() == "romance"

    service.change_client_first_name("Andrei", 0)
    service.change_client_last_name("Ionescu", 0)
    service.change_client_CNP("9876543210987", 0)
    service.change_film_title("Idk", 0)
    service.change_film_description("foarte fain", 0)
    service.change_film_type("actiune", 0)
    assert client_repo.get_all_clients()[0].get_first_name() == "Andrei"
    assert client_repo.get_all_clients()[0].get_last_name() == "Ionescu"
    assert client_repo.get_all_clients()[0].get_CNP() == "9876543210987"
    assert film_repo.get_all_films()[0].get_titlu() == "Idk"
    assert film_repo.get_all_films()[0].get_descriere() == "foarte fain"
    assert film_repo.get_all_films()[0].get_gen() == "actiune"

    service.remove_client(0)
    service.remove_film(0)
    assert service.get_clients() == []
    assert service.get_films() == []
