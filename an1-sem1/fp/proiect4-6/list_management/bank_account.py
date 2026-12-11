class BankAccount:
    def __init__(self):
        self.tranzactii = []  # Lista tranzacțiilor
        self.istoric = []     # Istoric pentru funcția de undo

    def salveaza_stadiu(self):
        # Salvează o copie a stadiului curent în istoric
        self.istoric.append(self.tranzactii[:])

    def undo(self):
        # Reface ultima stare din istoric
        if self.istoric:
            self.tranzactii = self.istoric.pop()
        else:
            print("Nu există operații de desfăcut.")

    def adauga_tranzactie(self, zi, suma, tip_tranzactie):
        # Adaugă o tranzacție nouă și salvează stadiul
        self.salveaza_stadiu()
        tranzactie = {"zi": zi, "suma": suma, "tip": tip_tranzactie}
        self.tranzactii.append(tranzactie)

    def actualizeaza_tranzactie(self, index, zi, suma, tip_tranzactie):
        # Actualizează o tranzacție la un index specificat
        if 0 <= index < len(self.tranzactii):
            self.salveaza_stadiu()
            self.tranzactii[index] = {"zi": zi, "suma": suma, "tip": tip_tranzactie}
        else:
            print("Index invalid.")

    def sterge_dupa_zi(self, zi):
        # Șterge tranzacțiile efectuate într-o zi specifică
        self.salveaza_stadiu()
        self.tranzactii = [t for t in self.tranzactii if t["zi"] != zi]

    def sterge_in_perioada(self, zi_start, zi_final):
        # Șterge tranzacțiile într-o anumită perioadă de timp
        self.salveaza_stadiu()
        self.tranzactii = [t for t in self.tranzactii if not (zi_start <= t["zi"] <= zi_final)]

    def sterge_dupa_tip(self, tip_tranzactie):
        # Șterge tranzacțiile de un anumit tip
        self.salveaza_stadiu()
        self.tranzactii = [t for t in self.tranzactii if t["tip"] != tip_tranzactie]

    def cauta_mai_mare_decat(self, suma):
        # Returnează tranzacțiile cu o sumă mai mare decât o valoare specificată
        return [t for t in self.tranzactii if t["suma"] > suma]

    def cauta_inainte_de(self, zi, suma):
        # Returnează tranzacțiile efectuate înainte de o anumită zi și care depășesc o anumită sumă
        return [t for t in self.tranzactii if t["zi"] < zi and t["suma"] > suma]

    def cauta_dupa_tip(self, tip_tranzactie):
        # Returnează tranzacțiile de un anumit tip
        return [t for t in self.tranzactii if t["tip"] == tip_tranzactie]

    def total_dupa_tip(self, tip_tranzactie):
        # Calculează totalul sumei pentru tranzacțiile de un anumit tip
        return sum(t["suma"] for t in self.tranzactii if t["tip"] == tip_tranzactie)

    def sold_la_data(self, zi):
        # Calculează soldul la o anumită dată
        sold = 0
        for t in self.tranzactii:
            if t["zi"] <= zi:
                if t["tip"] == "intrare":
                    sold += t["suma"]
                elif t["tip"] == "iesire":
                    sold -= t["suma"]
        return sold

    def tranzactii_ordonate_dupa_tip(self, tip_tranzactie):
        # Returnează tranzacțiile de un anumit tip, ordonate după sumă
        return sorted([t for t in self.tranzactii if t["tip"] == tip_tranzactie], key=lambda t: t["suma"])

    def filtreaza_dupa_tip(self, tip_tranzactie):
        # Filtrează tranzacțiile care nu sunt de tipul specificat
        self.salveaza_stadiu()
        self.tranzactii = [t for t in self.tranzactii if t["tip"] == tip_tranzactie]

    def filtreaza_mai_mici_decat(self, suma, tip_tranzactie):
        # Filtrează tranzacțiile care sunt mai mici decât suma specificată și de un anumit tip
        self.salveaza_stadiu()
        self.tranzactii = [t for t in self.tranzactii if not (t["suma"] < suma and t["tip"] == tip_tranzactie)]
