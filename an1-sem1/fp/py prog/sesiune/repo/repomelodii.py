from domain.melodii import Melodii


class MelodiiRepository:
    def __init__(self, filename='melodii.txt'):
        self.__filename = filename

    def __load_from_file(self):
        """
        functia citeste fisierul "melodii.txt" si citeste rand cu rand melodiile
        :return: melodii
        """
        melodii = []
        try:
            with open(self.__filename, 'r') as f:
                for line in f:
                    if line.strip(): #strip este o functie care indeparteaza spatiile puse accidental
                        parts = line.strip().split('|')
                        if len(parts) == 4:
                            melodii.append(Melodii(
                                parts[0].strip(),
                                parts[1].strip(), # aici sunt partile din care este formata melodia
                                parts[2].strip(), # titlu, artist, gen, data
                                parts[3].strip()
                            ))
        except FileNotFoundError:
            pass
        return melodii

    def __save_to_file(self, melodii):
        """
        functia care imi salveaza in fisier  melodiile
        :param melodii:

        """
        with open(self.__filename, 'w') as f:
            for melodie in melodii:
                f.write(
                    f"{melodie.get_titlu()}|{melodie.get_artist()}|{melodie.get_gen()}|{melodie.get_data().strftime('%d.%m.%Y')}\n")

    def get_all(self):
        return self.__load_from_file()

    def adauga(self, melodie):
        """

        :param melodie:

        """
        melodii = self.__load_from_file()
        melodii.append(melodie)
        self.__save_to_file(melodii)

    def modifica(self, titlu, artist, gen_nou=None, data_noua=None):
        """

        :param titlu:
        :param artist:
        :param gen_nou:
        :param data_noua:
        :return: melodia modificata si o salveaza inapoi in fisier
        """
        melodii = self.__load_from_file()
        modified = False

        for melodie in melodii:
            if melodie.get_titlu() == titlu and melodie.get_artist() == artist:
                if gen_nou:
                    melodie.set_gen(gen_nou)
                if data_noua:
                    melodie.set_data(data_noua)
                modified = True
                break

        if modified:
            self.__save_to_file(melodii)
        return modified

    def adauga_multiple(self, melodii_noi):
        """Adaugă mai multe melodii deodată"""
        melodii = self.__load_from_file()
        melodii.extend(melodii_noi)
        self.__save_to_file(melodii)

