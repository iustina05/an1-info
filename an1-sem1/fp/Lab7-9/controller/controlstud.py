class ControllerMemoStud:
    def __init__(self):
        self.stud = []

    def add_stud(self, idstud,nume):
        stud={"IDStud":idstud, "nume":nume}
        self.stud.append(stud)

    def update_stud(self, idstud,nume, index):
        if 0<=len(self.stud):
            self.stud[index].update(idstud,nume)

    def delete_stud(self, stud):
        for student in self.stud:
            if stud["id_stud"]==stud["id_stud"]:
                self.stud.remove(student)
