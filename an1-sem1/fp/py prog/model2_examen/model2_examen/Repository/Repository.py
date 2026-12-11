from Domain.Produs import Produs


class Repository:
    def __init__(self):
        self.elemente=[]
        self.lista_istoric=[]

    def get_elemente(self):
        return self.elemente

    def find_by_id(self,id):
        for el in self.elemente:
            if el.id==id:
                return el
        return None

    def store(self,produs:Produs):
         el=self.find_by_id(produs.id)
         if el is None:
             self.elemente.append(produs)
             self.lista_istoric.append(list(self.elemente))
         else:
            raise ValueError("Exista deja un produs cu acest Id")

    def sterge(self,id_cautat):

        for el in self.elemente:
            if el.id==id_cautat:
                self.elemente.remove(el)
                self.lista_istoric.append(list(self.elemente))

    def undo(self):
        if self.lista_istoric == []:
            raise ValueError('Nu exista actiuni anterioare pentru a face undo')
        else:
            self.lista_istoric.pop()
            self.elemente.clear()
            lista_noua = self.lista_istoric[-1]
            for element in lista_noua:
                self.elemente.append(element)



class FileRepository(Repository):
    def __init__(self,filename):
        super().__init__()
        self.filename=filename
        self.load_from_file()

    def load_from_file(self):
        with open(self.filename,'r') as file:
            lines=file.readlines()
            for line in lines:
                line=line.strip()
                if line!="":
                    id,denumire,pret=line.split(";")
                    id=str(id)
                    denumire=str(id)
                    pret=float(pret)
                    produs=Produs(id.strip(),denumire.strip(),pret)
                    super().store(produs)
        self.lista_istoric.append(list(self.elemente))
        file.close()
    def store(self,produs:Produs):
        super().store(produs)
        self.save_to_file_2()

    def save_to_file(self):
        with open(self.filename,'w') as file:
            for produs in self.get_elemente():
                produs_str=str(produs.id)+";"+str(produs.denumire)+";"+str(produs.pret)+'\n'
            file.write(produs_str)

    def save_to_file_2(self):
        with open(self.filename,'a') as file:
            for produs in self.get_elemente():
                produs_str=str(produs.id)+";"+str(produs.denumire)+";"+str(produs.pret)+'\n'
            file.write(produs_str)

    def sterge_2(self,id):
        Repository.sterge(self,id)
        self.save_to_file()

    def undo_2(self):
        Repository.undo(self)
        self.save_to_file()










