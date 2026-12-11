def is_valid_date(date: str) -> bool:
    try:
        zi, luna, an = map(int, date.split('-'))

        if an > 2024:
            return False
        if luna == 0 or luna > 12:
            return False
        if luna in [1, 3, 5, 7, 8, 10, 12]:
            return 1 <= zi <= 31
        if luna in [4, 6, 9, 11]:
            return 1 <= zi <= 30
        if luna == 2:
            if an % 4 == 0 and (an % 100 != 0 or an % 400 == 0):
                return 1 <= zi <= 29
            return 1 <= zi <= 28
        return False
    except ValueError:
        return False

def comparare_date(zi1: int, luna1: int, an1: int, zi2: int, luna2: int, an2: int) -> int:
    if (an1, luna1, zi1) < (an2, luna2, zi2):
        return -1
    if (an1, luna1, zi1) > (an2, luna2, zi2):
        return 1
    return 0

def is_valid_amount(amount: float) -> bool:
    return amount > 0

def is_valid_transaction_type(transaction_type: str) -> bool:
    return transaction_type in ["intrare", "iesire"]