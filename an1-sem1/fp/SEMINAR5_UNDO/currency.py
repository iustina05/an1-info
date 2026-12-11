class Currency:
    def __init__(self, amount, currency_unit):
          self.__amount = amount
          self.__currency_unit = currency_unit

    @property
    def amount(self):
        return self.__amount
    @ammount.setter
    def amount(self,  value):
        self.__amount = value
def __str__(self):
    return "Money" + str(self.__amount) + " " + self.__currency_unit
def __add__(self, other):
    x = self.convert_to_eur(self.amount, self.__currency_unit)
    y = self.convert_to_eur(other.amount, self.__currency_unit)

v1 = Currency(10, 'USD')
v2 = Currency(20)
v3 = Currency( )

print(v1)
print(v2)
print(v3)