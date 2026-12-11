from list_management.bank_account import BankAccount
# Test functions
def test_add_transaction():
    account = BankAccount()

    # Add transactions
    account.add_transaction('26-07-2005', 98, 'intrare')
    account.add_transaction('18-08-2002', 456, 'iesire')
    account.add_transaction('23-07-2007', 485, 'intrare')

    assert len(account.tranzactie) == 3
    assert account.tranzactie[0] == {'day': '26-07-2005', 'amount': 98, 'type': 'intrare'}
    assert account.tranzactie[2] == {'day': '23-07-2007', 'amount': 485, 'type': 'intrare'}

def test_update_transaction():
    account = BankAccount()

    account.add_transaction('26-07-2005', 98, 'intrare')
    assert len(account.tranzactie) == 1

    account.update_transaction(0, '27-07-2005', 120, 'iesire')

    assert account.tranzactie[0] == {'day': '27-07-2005', 'amount': 120, 'type': 'iesire'}

def test_delete_by_day():
    account = BankAccount()
    account.add_transaction('26-07-2005', 98, 'intrare')
    account.add_transaction('18-08-2002', 456, 'iesire')

    account.delete_by_day('26-07-2005')

    assert len(account.tranzactie) == 1
    assert account.tranzactie[0] == {'day': '18-08-2002', 'amount': 456, 'type': 'iesire'}

def test_delete_in_period():
    account = BankAccount()
    account.add_transaction('26-07-2005', 98, 'intrare')
    account.add_transaction('18-08-2002', 456, 'iesire')
    account.add_transaction('23-07-2007', 485, 'intrare')

    account.delete_in_period('01-08-2002', '30-07-2007')

    assert len(account.tranzactie) == 1
    assert {'day': '18-08-2002', 'amount': 456, 'type': 'iesire'} == account.tranzactie[0]

def rulare_teste():
    test_add_transaction()
    test_update_transaction()
    test_delete_by_day()
    test_delete_in_period()