from validare.tranzactie import comparare_date
class BankAccount:
    def __init__(self):
        self.tranzactii = []
        self.istoric = []

    def salveaza_stadiu(self):
        self.istoric.append(self.tranzactii[:])

    def undo(self):
        if self.istoric:
            self.tranzactii = self.istoric.pop()
        else:
            print("Nu mai există operații de refăcut.")

    def adauga_tranzactie(self, zi, luna, an, suma, tip_tranzactie):
        self.salveaza_stadiu()
        tranzactie = {"zi": zi, "luna": luna, "an": an, "suma": suma, "tip": tip_tranzactie}
        self.tranzactii.append(tranzactie)

    def actualizeaza_tranzactie(self, index, zi, luna, an, suma, tip_tranzactie):
        if 0 <= index < len(self.tranzactii):
            self.salveaza_stadiu()
            self.tranzactii[index] = {"zi": zi, "luna": luna, "an": an, "suma": suma, "tip": tip_tranzactie}
        else:
            print("Index invalid.")

    def sterge_dupa_zi(self, zi, luna, an):
        self.salveaza_stadiu()
        self.tranzactii = [t for t in self.tranzactii if not (t["zi"] == zi and t["luna"] == luna and t["an"] == an)]

    def sterge_in_perioada(self, data_start, data_final):
        self.salveaza_stadiu()
        self.tranzactii = [
            t for t in self.tranzactii
            if comparare_date(t["zi"], t["luna"], t["an"], *data_start) < 0 or
               comparare_date(t["zi"], t["luna"], t["an"], *data_final) > 0
        ]

    def sterge_dupa_tip(self, tip_tranzactie):
        self.salveaza_stadiu()
        self.tranzactii = [t for t in self.tranzactii if t["tip"] != tip_tranzactie]

    def cauta_mai_mare_decat(self, suma):
        return [t for t in self.tranzactii if t["suma"] > suma]

    def cauta_inainte_de(self, zi, luna, an, suma):
        return [t for t in self.tranzactii if comparare_date(t["zi"], t["luna"], t["an"], zi, luna, an) < 0 and t["suma"] > suma]

    def cauta_dupa_tip(self, tip_tranzactie):
        return [t for t in self.tranzactii if t["tip"] == tip_tranzactie]

    def total_dupa_tip(self, tip_tranzactie):
        return sum(t["suma"] for t in self.tranzactii if t["tip"] == tip_tranzactie)

    def sold_cont(self, zi, luna, an):
        sold = 0
        for t in self.tranzactii:
            if comparare_date(t['zi'], t['luna'], t['an'], zi, luna, an) <= 0:
                sold += t['suma'] if t['tip'] == 'intrare' else -t['suma']
        return sold

    def tranzactii_ordonate_dupa_tip(self, tip_tranzactie):
        return sorted([t for t in self.tranzactii if t["tip"] == tip_tranzactie], key=lambda t: t["suma"])

    def filtreaza_dupa_tip(self, tip_tranzactie):
        self.salveaza_stadiu()
        self.tranzactii = [t for t in self.tranzactii if t["tip"] != tip_tranzactie]

    def filtreaza_mai_mici_decat(self, suma, tip_tranzactie):
        self.salveaza_stadiu()
        self.tranzactii = [t for t in self.tranzactii if not (t["suma"] < suma and t["tip"] == tip_tranzactie)]
