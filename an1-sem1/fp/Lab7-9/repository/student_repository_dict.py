from domain.client import Student


class StudentRepositoryDict:
    """
    clasa pentru stocarea datelor de tip student
    similar ca StudentRepository, doar ca foloseste dictionar in loc de lista ca metoda de stocare interna
    """

    def __init__(self):
        self.__students = {}

    def add_student(self, s):
        self.__students[len(self.__students)] = s

    def get_all_students(self):
        return list(self.__students.values())

    def remove(self, student: Student):
        new_students = {}
        for s in self.__students.values():
            if s == student:
                continue
            new_students[len(new_students)] = s
        self.__students = new_students
