class Carti:

    def __init__(self, nr, nume, autor, pret_pe_zi):
        self.__nr = nr
        self.__nume = nume
        self.__autor = autor
        self.__pret_pe_zi = pret_pe_zi

    def get_nr(self):
        return self.__nr

    def get_nume(self):
        return self.__nume

    def get_autor(self):
        return self.__autor

    def get_pret_pe_zi(self):
        return self.__pret_pe_zi

    def set_nr(self, nr):
        self.__nr = nr

    def set_nume(self, nume):
        self.__nume = nume

    def set_autor(self, autor):
        self.__autor = autor

    def set_pret_pe_zi(self, pret_pe_zi):
        self.__pret_pe_zi = pret_pe_zi

    def __str__(self):
        return f"nr: {self.__nr}, nume: {self.__nume}, autor: {self.__autor}, pret pe zi: {self.__pret_pe_zi}"

    def __repr__(self):
        return self.__str__()  # Or create a specific debug representation if needed
