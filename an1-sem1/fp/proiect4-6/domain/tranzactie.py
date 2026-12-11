
def is_valid_date(date: str) -> bool:
    try:
        zi, luna, an = date.split('-')

        if not (zi.isnumeric() and luna.isnumeric() and an.isnumeric()):
            return False

        zi = int(zi)
        luna = int(luna)
        an = int(an)

        if an > 2024:
            return False
        if luna == 0 or luna > 12:
            return False
        if luna in [1, 3, 5, 7, 8, 10, 12]:
            return 1 <= zi <= 31
        if luna in [4, 6, 9, 11]:
            return 1 <= zi <= 30
        if luna == 2:
            # Check for leap year
            if (an % 4 == 0 and an % 100 != 0) or (an % 400 == 0):
                return 1 <= zi <= 29
            return 1 <= zi <= 28
        return False
    except ValueError:
        return False


def is_valid_amount(amount: float) -> bool:
    return amount > 0


def is_valid_transaction_type(transaction_type: str) -> bool:
    return transaction_type in ["intrare", "iesire"]


def show_menu():
    print("\nMENIU PRINCIPAL")
    print("1. Adaugare tranzactie")
    print("2. Actualizare tranzactie")
    print("3. Stergere")
    print("4. Cautari")
    print("5. Rapoarte")
    print("6. Filtrare")
    print("7. Undo")
    print("8. Iesire din aplicatie")