from domain.client import Client


class ClientValidator:
    """
    clasa care valideaza un client
    """

    def validate_client(self, s: Client):
        errors = []
        if s.get_last_name() == "":
            errors.append("Last name is invalid!")
        if s.get_first_name() == "":
            errors.append("First name is invalid!")
        #if len(s.get_CNP()) != 13 :
         #   errors.append("CNP is invalid!")
        if len(errors):
            Client.id_client -= 1
            raise Exception(str(errors))