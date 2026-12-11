from repo.repomelodii import MelodiiRepository
from domain.melodii import Melodii
import random
from datetime import datetime,timedelta


class Service:
    def __init__(self):
        self.__repo = MelodiiRepository()

    def adaugare(self, melodie):
        self.__repo.adauga(melodie)

    def modificare(self, titlu, artist, gen_nou=None, data_noua=None):
        return self.__repo.modifica(titlu, artist, gen_nou, data_noua)

    def get_elemente(self):
        return self.__repo.get_all()
    def statistici(self):
        while True:
            try:
                optiunea= int(input(">>>"))
                if optiunea == 1:
                    pass
                if optiunea == 2:
                    pass
                if optiunea == 3:
                    pass
                if optiunea == 4:
                    return
            except ValueError:
                print("Optiune invalida!")

    def creeaza_melodii(self, numar):
        """Generează melodii random"""
        genuri = ['Pop', 'Rock', 'Jazz', 'Clasica', 'Hip-Hop', 'Electronică']
        artisti = ['The Beatles', 'Madonna', 'Ed Sheeran', 'Taylor Swift', 'Coldplay', 'Imagine Dragons']
        cuvinte_titlu = ['a', 'b', 'c', 'd', 'e', 'f', 'g', 'h']

        melodii_noi = []

        for _ in range(numar):
            # Generare titlu
            titlu = f"{random.choice(cuvinte_titlu)} "

            # Generare artist
            artist = random.choice(artisti)

            # Generare gen
            gen = random.choice(genuri)

            # Generare dată (1990-2023)
            start_date = datetime(1970, 1, 1)  #sunt valide toate datele in afara de cele de dinainte 1970
            end_date = datetime(2023, 12, 31)

            delta = end_date - start_date
            random_days = random.randint(0, delta.days)
            data = (start_date + timedelta(days=random_days)).strftime('%d.%m.%Y')

            try:
                melodie = Melodii(
                    titlu=titlu,
                    artist=artist,
                    gen=gen,
                    data=data
                )
                melodii_noi.append(melodie)
            except ValueError as e:
                print(f"Eroare generare: {str(e)}")

        if melodii_noi:
            self.__repo.adauga_multiple(melodii_noi)
            return len(melodii_noi)
        return 0
