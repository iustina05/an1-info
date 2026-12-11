from Domain.Participare import Participare

class RepositoryParticipari:
    def __init__(self):
        self.__elemente=[]

    def find_participare(self, id_participare: int):
        """
        Gaseste pozitia in lista a participari cu id dat (daca o astfel de participare exista)
        :param id_participare: id-ul cautat
        :return: pozitia in lista a participari cu id dat, p returnat intre 0 si len(self.__elements) daca participarea exista
                -1 daca nu exista participare cu id dat
        """
        for p in self.__elemente:
            if p.get_id_participare() == id_participare:
                return p
        return None

    def __find_pos(self, id_participare: int):
        """
        Gaseste pozitia in lista de participari cu id dat (daca o astfel de participare exista)
        :param id_participare: id-ul cautat
        :return: pozitia in lista de participari cu id dat, pos returnat intre 0 si len(self.__elements) daca participarea exista
                -1 daca nu exista participare cu id dat
        """
        for index, p in enumerate(self.__elemente):
            if p.get_id_participare() == id_participare:
                return index
        return -1

    def store_participare(self, participare: Participare):
        """
        Adauga o participare la colectia de participari
        :param participare: participarea de adaugat
        :return: -; colectia de participari se modifica prin adaugarea participarii date
                postconditie: participarea apartine colectiei de participari
        :raises: ValueError daca se incearca adaugarea unei participari cu id care exista deja
        """
        if self.find_participare(participare.get_id_participare()) is not None:
            raise ValueError("Exista deja participare cu acest ID")
        self.__elemente.append(participare)

    def find_nota(self, id_student: Student, id_disciplina: Disciplina):
        """
        Găsește o notă în funcție de student și disciplină.
        :param id_student: ID-ul studentului
        :param id_disciplina: ID-ul disciplinei
        :return: nota corespunzătoare sau None dacă nu există
        """
        for nota in self.__lista_note:
            if nota.get_student_id() == id_student and nota.get_disciplina_id() == id_disciplina:
                return nota
        return None
    def update_participare(self, participare_data:Participare):
        """
        Actualizeaza participarea din lista cu ID = id-ul participarii date ca parametru
        :param participare_data: participarea actualizata
        :return:
        """
        pos = self.__find_pos(participare_data.get_id_participare())
        if pos == -1:
            raise ValueError("Nu exista participare cu ID dat")
        self.__elemente[pos] = participare_data

    def stergere_participare(self,id_participare):
        p=self.find_participare(id_participare)
        if p is None:
            return "Nu exista participare cu ID dat"
        self.__elemente.remove(p)

    def get_all(self)->list:
        return self.__elemente