from Domain.Persoana import Persoana

"""
def este_data(zi:str,luna:str,an:str)->bool:
    if zi=='0' or luna=='0' or an=='0':
        return False
    if an.isnumeric()==False or luna.isnumeric()==False or zi.isnumeric()==False:
        return False
    an=int(an)
    luna=int(luna)
    zi=int(zi)
    if luna>12:
        return False
    if luna in [1,3,5,7,8,10,12]:
        if zi>31:
            return False
    if luna in [4,6,9,11]:
        if zi>30:
            return False
    if luna==2:
        if an%4==0 and an%100!=0:
            if zi>29:
                return False
        else:
            if zi>28:
                return False
    return True

def test_este_data():
    assert(este_data('12','13','2001')==False)
    assert(este_data('A','2','2024')==False)
    assert(este_data('29','2','2024')==True)
    assert(este_data('0','2','2025')==False)
    assert(este_data('31','7','2023')==True)
    assert(este_data('15','2.3','2020')==False)

def este_ora(ora:str)->bool:
    if len(ora)!=5:
        return False
    if ora[2]!=':':
        return False
    o=ora[0]+ora[1]
    m=ora[3]+ora[4]
    if o.isnumeric()==False or m.isnumeric()==False:
        return False
    o=int(o)
    m=int(m)
    if o>24 or m>59:
        return False
    return True

def test_este_ora():
    assert(este_ora('15:30')==True)
    assert(este_ora('25:00')==False)
    assert(este_ora('00:00')==True)
    assert(este_ora('12:60')==False)
    assert(este_ora('23:59')==True)
    assert(este_ora('10/20')==False)
    assert(este_ora('23:1')==False)
    assert(este_ora('3:00')==False)
    """

class ValidatorPersoana:
    def validareP(self, persoana:Persoana):
        erori=[]
        id=persoana.get_id_persoana()
        try:
            id=int(id)
        except:
            erori.append("Nu ati introdus un id valid")
        nume=persoana.get_nume()
        for caracter in nume:
            if caracter in '0123456789':
                erori.append("Nu ati introdus un nume valid")
                break
        if len(erori) > 0:
            mesaj_erori = '\n'.join(erori)
            raise ValueError(mesaj_erori)