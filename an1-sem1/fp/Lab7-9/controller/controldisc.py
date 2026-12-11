class ControllerMemoDisc:
    def __init__(self):
        self.disc=[]

    def add_disc(self, disc, nume, profesor, iddisc):
        disc = {disc: "disc", nume: "nume", profesor: "profesor", iddisc: "iddisc"}
        self.disc.append(disc)

    def update_disc(self, id_disc_nou:int, profesor_nou:str, nume_nou:str):
        for disciplina in self.disc:
            disc_nou= disciplina(id_disc_nou, profesor_nou, nume_nou)
    def delete_disc(self, disc):
        for disciplina in self.disc:
            if disc["id_disc"] == disc["id_disc"]:
                self.disc.remove(disciplina)
