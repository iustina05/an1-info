from service.service import Service

class ConsoleUI:
    """
    clasa pentru interfata cu utilizatorul de tip consola
    citeste de la tastatura, apeleaza functii din service si afiseaza rezultatul acestora
    mai poarta denumirea si de Controller
    """

    def __init__(self, service: Service):
        self.__service = service

    def add_client(self):
        #adauga client
        print("Introduceti datele clientului")
        first_name = input("First name:")
        last_name = input("Last name:")
        CNP = input("CNP:")
        self.__service.add_client(first_name, last_name, CNP)

    def add_film(self):
        #adauga film
        print("Introduceti datele filmului")
        titlu = input("Titlu:")
        descriere = input("Descriere:")
        gen = input("Gen:")
        self.__service.add_film(titlu, descriere, gen)

    def view_clients(self):
        #afiseaza clientii
        print ("Clienti:")
        for client in self.__service.get_clients():
            print(f"ID = {client.get_id()}; Prenume = {client.get_first_name()}; Nume = {client.get_last_name()}; CNP = {client.get_CNP()} ")

    def view_films(self):
        #afiseaza filmele
        print ("Filme:")
        for film in self.__service.get_films():
            print(f"ID = {film.get_id_film()}; Titlu = {film.get_titlu()}; Descriere = {film.get_descriere()}; Gen = {film.get_gen()}")

    def change_client(self):
        #modifica un client
        id_client = input("ID-ul clientului care va fi modificat:")
        change = input("Ce se va schimba?(prenume, nume sau CNP):")
        if change == "prenume":
            new_name = input ("Prenume nou:")
            self.__service.change_client_first_name(new_name, id_client)
        elif change == "nume":
            new_name = input("Nume nou:")
            self.__service.change_client_last_name(new_name, id_client)
        elif change == "CNP":
            new_cnp = input("CNP:")
            self.__service.change_client_CNP(new_cnp, id_client)
        else: print(f'Clientii nu au "{change}"')

    def change_film(self):
        #modifica un film
        id_film = input("ID-ul filmului care va fi modificat:")
        change = input("Ce se va schimba?(titul, descriere sau gen):")
        if change == "titlu":
            new_title = input ("Titlu nou:")
            self.__service.change_film_title(new_title, id_film)
        elif change == "descriere":
            new_description = input("Descriere noua:")
            self.__service.change_film_description(new_description, id_film)
        elif change == "CNP":
            new_type = input("Gen:")
            self.__service.change_film_type(new_type, id_film)
        else: print(f'Filmele nu au "{change}"')

    def remove_client(self):
        #sterge un client
        id_client = input("ID-ul clientului care va fi eliminat:")
        self.__service.remove_client(id_client)

    def remove_film(self):
        #sterge un film
        id_film = input("ID-ul filmului care va fi eliminat:")
        self.__service.remove_film(id_film)

    def print_intro(self):
        #afiseaza meniul principal
        print("Welcome!")
        print ("1 - Gestionare clienti")
        print ("2 - Gestionare filme")
        print ("3 - Cautare")
        print ("4 - Inchiriere film")
        print ("5 - Returnare film")
        #print ("6 - Rapoarte")
        print("6 - Afisare inchirieri")
        print ("0 - Exit")

    def print_gestionare_clienti(self):
        #afiseaza meniul de gestionare a listei de clienti
        print ("\n=== Gestionare clienti ===")
        print ("A - Adauga client")
        print ("B - Sterge client")
        print ("C - Modifica client")
        print ("D - Afiseaza clientii")
        print ("E - Back")

    def print_gestionare_filme(self):
        #afiseaza meniul de gestionare a listei de filme
        print("\n=== Gestionare filme ===")
        print ("A - Adauga film")
        print ("B - Sterge film")
        print ("C - Modifica film")
        print ("D - Afiseaza filmele")
        print ("E - Back")

    def handle_1(self):
        #se ocupa de optiunea de gestionare clienti
        self.print_gestionare_clienti()
        while True:
            try:
                command = input("Introduceti comanda:")
                if command == 'A' or command == 'a':
                    self.add_client()
                elif command == 'B' or command == 'b':
                    self.remove_client()
                elif command == 'C' or command == 'c':
                    self.change_client()
                elif command == 'D' or command == 'd':
                    self.view_clients()
                elif command == 'E' or command == 'e':
                    break
                else: print("Comanda invalida!")
            except Exception as e:
                print(e)
                #print("eroare prinsa in handle_1")

    def handle_2(self):
        # se ocupa de optiunea de gestionare filmelor
        self.print_gestionare_filme()
        while True:
            try:
                command = input("Introduceti comanda:")
                if command == 'A' or command == 'a':
                    self.add_film()
                elif command == 'B' or command == 'b':
                    self.remove_film()
                elif command == 'C' or command == 'c':
                    self.change_film()
                elif command == 'D' or command == 'd':
                    self.view_films()
                elif command == 'E' or command == 'e':
                    break
                else:
                    print("Comanda invalida!")
            except Exception as e:
                print(e)
                #print("eroare prinsa in handle_2")

    def handle_3(self):
        #functia gestioneaza cautarea clientilor si a filmelor
        print("\n=== Cautare ===")
        command = input("Ce doriti sa cautati, client sau film? ( 'C'/'F' ): ")
        if command == 'c' or command == 'C':
            atribut = input("Dupa ce este facuta cautarea? (id, nume, prenume sau CNP): ")
            #clients = self.__service.get_clients()
            if atribut == 'id':
                id = input("Care este id-ul clientului cautat? :")
                client = self.__service.get_client_by_id(id)
                if client: print(f"ID = {id}; Prenume = {client.get_first_name()}; Nume = {client.get_last_name()}; CNP = {client.get_CNP()} ")
                else: print(f"Nu exista un client cu id-ul {id}!")
            elif atribut == 'nume':
                last_name = input("Care este numele pe care il cautati? :")
                clients = self.__service.get_clients_by_last_name(last_name)
                if len(clients) > 0:
                    for client in clients:
                        print(f"ID = {client.get_id()}; Prenume = {client.get_first_name()}; Nume = {last_name}; CNP = {client.get_CNP()}")
                else: print(f"Nu exista clienti cu numele '{last_name}'!")
            elif atribut == 'prenume':
                first_name = input("Care este prenume care il cautati? :")
                clients = self.__service.get_clients_by_first_name(first_name)
                if len(clients) > 0:
                    for client in clients:
                        print(f"ID = {client.get_id()}; Prenume = {first_name}; Nume = {client.get_last_name()}; CNP = {client.get_CNP()}")
                else:
                    print(f"Nu exista clienti cu numele '{first_name}'!")
            elif atribut == 'CNP':
                cnp = input("Care este CNP-ul clientului pe care il cautati? :")
                client = self.__service.get_client_by_cnp(cnp)
                if client: print(f"ID = {client.get_id}; Prenume = {client.get_first_name()}; Nume = {client.get_last_name()}; CNP = {client.get_CNP()} ")
                else: print(f"Nu exista clientul cu CNP {cnp}!")
            else: print(f"Cautarea clientilor nu se poate face dupa '{atribut}'")

        elif command == 'f' or command == 'F':
            atribut = input("Dupa ce este facuta cautarea? (id, titlu, descriere sau gen): ")
            if atribut == 'id':
                id = input("Care este id-ul filmului cautat? :")
                film = self.__service.get_film_by_id(id)
                if film:
                    print(f"ID = {film.get_id_film()}; Titlu = {film.get_titlu()}; Descriere = {film.get_descriere()}; Gen = {film.get_gen()}")
                else:
                    print(f"Nu exista un film cu id-ul {id}!")
            elif atribut == 'titlu':
                titlu = input("Care este titlul filmului pe care il cautati? :")
                filme = self.__service.get_filme_by_title(titlu)
                if len(filme) > 0:
                    for film in filme:
                        print(f"ID = {film.get_id_film()}; Titlu = {film.get_titlu()}; Descriere = {film.get_descriere()}; Gen = {film.get_gen()}")
                else:
                    print(f"Nu exista filme cu titlul '{titlu}'!")
            elif atribut == 'descriere':
                description = input("Care este descrierea pe care o cautati? :")
                filme = self.__service.get_filme_by_description(description)
                if len(filme) > 0:
                    for film in filme:
                        print(f"ID = {film.get_id_film()}; Titlu = {film.get_titlu()}; Descriere = {film.get_descriere()}; Gen = {film.get_gen()}")
                else:
                    print(f"Nu exista filme cu descrierea '{description}'!")
            elif atribut == 'gen':
                gen = input("Care este genul pe care il cautati? :")
                filme = self.__service.get_filme_by_gen(gen)
                if len(filme) > 0:
                    for film in filme:
                        print(f"ID = {film.get_id_film()}; Titlu = {film.get_titlu()}; Descriere = {film.get_descriere()}; Gen = {film.get_gen()}")
                else:
                    print(f"Nu exista filme cu genul '{gen}'!")
            else: print(f"Cautarea filmelor nu se poate face dupa '{atribut}'")
        else: print("Comanda invalida!\n")

    def handle_4(self):
        id_client = input("Introduceti id-ul clientului care face inchirierea: ")
        id_film = input("Introduceti id-ul filmului care este inchiriat: ")
        ok = self.__service.add_inchiriere(id_client, id_film)
        if ok == "ok":
            print(f"\nFilmul '{self.__service.get_film_by_id(id_film).get_titlu()}'(id={id_film}) a fost inchiriat cu succes clientului '{self.__service.get_client_by_id(id_client).get_first_name()} {self.__service.get_client_by_id(id_client).get_last_name()}'(id={id_client}).")
        elif ok == "clientul nu exista": print(f"Clientul cu id {id_client} nu exista!")
        elif ok == "filmul nu exista": print(f"Filmul cu id {id_film} nu exista!")

    def handle_5(self):
        id_film = input("Introduceti id-ul filmului returnat: ")
        self.__service.returnare(id_film)

    def handle_6(self):
        pass

    def run(self):
        self.print_intro()
        while True:
            try:
                print("\n=== Meniu Principal ===")
                command = int(input("Introduceti comanda:"))
                if command == 1:
                    self.handle_1()
                elif command == 2:
                    self.handle_2()
                elif command == 3:
                    self.handle_3()
                elif command == 4:
                    self.handle_4()
                elif command == 5:
                    self.handle_5()
                elif command == 6:
                    self.handle_6()
                    print (self.__service.afisare_inchirieri())
                elif command == 0:
                    break
            except Exception as e:
                print(e)
