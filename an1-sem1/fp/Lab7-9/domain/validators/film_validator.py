from domain.film import Film

class FilmValidator:
    """
    Clasa care valideaza un film
    """

    def validate_film(self, f:Film):
        errors = []
        if f.get_titlu() == "":
            errors.append("Title is invalid!")
        if f.get_descriere() == "":
            errors.append("Description is invalid!")
        if f.get_gen() == "":
            errors.append("Type is invalid!")

        if len(errors):
            Film.id_film -= 1
            raise Exception(errors)