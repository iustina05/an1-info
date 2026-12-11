from Repository.Repository import FileRepository
from controler.Controler import Controler
from Console.Console import Console
repo=FileRepository("Produse.txt")
serv=Controler(repo)
console=Console(serv)
console.run()