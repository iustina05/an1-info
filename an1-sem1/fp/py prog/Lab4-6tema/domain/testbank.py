from validare.tranzactie import comparare_date

def salveaza_stadiu(tranzactii, istoric):
    """Salvează stadiul curent al tranzacțiilor în istoric."""
    istoric.append(tranzactii[:])

def undo(tranzactii, istoric):
    """Anulează ultima modificare efectuată asupra tranzacțiilor."""
    if istoric:
        tranzactii = istoric.pop()
    else:
        print("Nu mai există operații de refăcut.")
    return tranzactii

def adauga_tranzactie(zi, luna, an, suma, tip_tranzactie, tranzactii, istoric):
    """Adaugă o tranzacție în lista de tranzacții."""
    salveaza_stadiu(tranzactii, istoric)
    tranzactie = {"zi": zi, "luna": luna, "an": an, "suma": suma, "tip": tip_tranzactie}
    tranzactii.append(tranzactie)
    return tranzactii

def sterge_dupa_zi(zi, luna, an, tranzactii, istoric):
    """Șterge tranzacțiile care au loc la data specificată."""
    salveaza_stadiu(tranzactii, istoric)
    tranzactii[:] = [t for t in tranzactii if not (t["zi"] == zi and t["luna"] == luna and t["an"] == an)]
    return tranzactii


def sterge_in_perioada(data_start, data_final,tranzactii, istoric):
    salveaza_stadiu(tranzactii, istoric)
    return [ t for t in tranzactii
        if comparare_date(t["zi"], t["luna"], t["an"], *data_start) < 0 or
           comparare_date(t["zi"], t["luna"], t["an"], *data_final) > 0
        ]

def sterge_dupa_tip(tranzactii, istoric, tip_tranzactie):
    salveaza_stadiu(tranzactii, istoric)
    return [t for t in tranzactii if t["tip"] != tip_tranzactie]

def cauta_mai_mare_decat(suma, tranzactii):
        return [t for t in tranzactii if t["suma"] > suma]

def cauta_inainte_de( zi, luna, an, suma, tranzactii):
        return [t for t in tranzactii if comparare_date(t["zi"], t["luna"], t["an"], zi, luna, an) < 0 and t["suma"] > suma]

def cauta_dupa_tip(tip_tranzactie,tranzactii):
        return [t for t in tranzactii if t["tip"] == tip_tranzactie]

def total_dupa_tip(tip_tranzactie,tranzactii):
        return sum(t["suma"] for t in tranzactii if t["tip"] == tip_tranzactie)

def sold_cont( zi, luna, an,tranzactii):
    sold = 0
    for t in tranzactii:
        if comparare_date(t['zi'], t['luna'], t['an'], zi, luna, an) <= 0:
            sold += t['suma'] if t['tip'] == 'intrare' else -t['suma']
        return sold

def tranzactii_ordonate_dupa_tip(tip_tranzactie,tranzactii):
    return sorted([t for t in tranzactii if t["tip"] == tip_tranzactie], key=lambda t: t["suma"])

def filtreaza_dupa_tip(tip_tranzactie, tranzactii,istoric):
    salveaza_stadiu(tranzactii,istoric)
    return [t for t in tranzactii if t["tip"] != tip_tranzactie]

def filtreaza_mai_mici_decat(suma, tip_tranzactie,tranzactii,istoric):
     salveaza_stadiu(tranzactii,istoric)
     return [t for t in tranzactii if not (t["suma"] < suma and t["tip"] == tip_tranzactie)]
