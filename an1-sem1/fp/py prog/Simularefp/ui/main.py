
from repository.cartirepo import  Repository
from service.service import Service
from ui.consola import Consola
def main():

    file_path = "carti.txt"
    repo = Repository(file_path)


    service = Service(repo)


    consola = Consola(service,repo)
    consola.run()
if __name__ == '__main__':
    main()