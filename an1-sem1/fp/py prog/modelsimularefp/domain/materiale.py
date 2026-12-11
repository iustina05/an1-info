class Materiale:
    def __init__(self,cod,nume,um,cs,pret):
        self.__cod = cod
        self.__nume = nume
        self.__um   = um
        self.__cantitate_stoc =cs
        self.__pret = pret
    #se citesc de la tastatura

    @property
    def cod(self):
        return self.__cod

    def cod_value(self, value ):
        self.__cod = value

    @property
    def nume(self):
        return self.__nume

    def nume_value(self, value ):
        self.__nume = value

    @property
    def um(self):
        return self.__um

    def um_value(self, value ):
        self.__um = value

    @property
    def cantitate_stoc(self):
        return self.__cantitate_stoc

    def cantitate_stoc_value(self, value ):
        self.__cantitate_stoc = value

    @property
    def pret(self):
        return self.__pret

    def pret_value(self, value ):
        self.__pret = value

    def __str__(self):
        return ('Cod unic= '+ self.__cod + '|'+ 'Nume=' + self.__nume + '|'+ 'Unitate de masura='+ self.__um + '|'+
                'Stoc='+self.cantitate_stoc+'|'+'Pret='+ self.__pret + '|')