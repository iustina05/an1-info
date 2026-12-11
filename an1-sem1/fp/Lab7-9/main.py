from domain.validators.film_validator import FilmValidator
from domain.validators.inchiriere_validator import InchiriereValidator
from service.service import Service
from domain.validators.client_validator import ClientValidator
from repository.repository import ClientRepository, FilmRepository
from repository.repo_inchirieri import Inchirieri
from controller.console_ui import ConsoleUI
from Tests.tests import Tests


def main():
    Tests()
    client_repo = ClientRepository()
    client_validator = ClientValidator()
    film_repo = FilmRepository()
    film_validator = FilmValidator()
    inchirieri = Inchirieri()
    inchiriere_validator = InchiriereValidator(inchirieri)
    service = Service(client_repo, film_repo, client_validator, film_validator, inchirieri, inchiriere_validator)
    ui = ConsoleUI(service)
    ui.run()


if __name__ == '__main__':
    main()

