from domain.bank_account import BankAccount
def test_adaugare_tranzactie():
    account = BankAccount()
    assert len(account.tranzactii) == 0

    account.adauga_tranzactie(1, 1, 2024, 100, 'intrare')
    assert len(account.tranzactii) == 1
    assert account.tranzactii[0] == {"zi": 1, "luna": 1, "an": 2024, "suma": 100, "tip": 'intrare'}

    account.adauga_tranzactie(2, 1, 2024, 50, 'iesire')
    assert len(account.tranzactii) == 2
    assert account.tranzactii[1] == {"zi": 2, "luna": 1, "an": 2024, "suma": 50, "tip": 'iesire'}


def test_actualizare_tranzactie():
    account = BankAccount()
    account.adauga_tranzactie(1, 1, 2024, 100, 'intrare')

    account.actualizeaza_tranzactie(0, 1, 1, 2024, 200, 'intrare')
    assert account.tranzactii[0] == {"zi": 1, "luna": 1, "an": 2024, "suma": 200, "tip": 'intrare'}


def test_undo():
    account = BankAccount()
    account.adauga_tranzactie(1, 1, 2024, 100, 'intrare')
    account.adauga_tranzactie(2, 1, 2024, 50, 'iesire')

    account.undo()
    assert len(account.tranzactii) == 1  # Should have one transaction after undo
    assert account.tranzactii[0] == {"zi": 1, "luna": 1, "an": 2024, "suma": 100, "tip": 'intrare'}


def test_sterge_dupa_zi():
    account = BankAccount()
    account.adauga_tranzactie(1, 1, 2024, 100, 'intrare')
    account.adauga_tranzactie(2, 1, 2024, 50, 'iesire')

    account.sterge_dupa_zi(1, 1, 2024)
    assert len(account.tranzactii) == 1  # Should only have one transaction left
    assert account.tranzactii[0] == {"zi": 2, "luna": 1, "an": 2024, "suma": 50, "tip": 'iesire'}


def test_cauta_dupa_tip():
    account = BankAccount()
    account.adauga_tranzactie(1, 1, 2024, 100, 'intrare')
    account.adauga_tranzactie(2, 1, 2024, 50, 'iesire')

    filtered = account.cauta_dupa_tip('intrare')
    assert len(filtered) == 1
    assert filtered[0] == {"zi": 1, "luna": 1, "an": 2024, "suma": 100, "tip": 'intrare'}


def test_total_dupa_tip():
    account = BankAccount()
    account.adauga_tranzactie(1, 1, 2024, 100, 'intrare')
    account.adauga_tranzactie(2, 1, 2024, 50, 'iesire')
    account.adauga_tranzactie(3, 1, 2024, 70, 'intrare')

    total_intrari = account.total_dupa_tip('intrare')
    assert total_intrari == 170  # 100 + 70


def test_sold_cont():
    account = BankAccount()
    account.adauga_tranzactie(1, 1, 2024, 100, 'intrare')
    account.adauga_tranzactie(2, 1, 2024, 50, 'iesire')

    sold = account.sold_cont(2, 1, 2024)
    assert sold == 50  # 100 - 50


def test_sterge_in_perioada():
    account = BankAccount()
    account.adauga_tranzactie(1, 1, 2024, 100, 'intrare')
    account.adauga_tranzactie(2, 1, 2024, 50, 'iesire')
    account.adauga_tranzactie(3, 1, 2024, 70, 'intrare')

    account.sterge_in_perioada((1, 1, 2024), (2, 1, 2024))
    assert len(account.tranzactii) == 1  # Only one should remain
    assert account.tranzactii[0] == {"zi": 3, "luna": 1, "an": 2024, "suma": 70, "tip": 'intrare'}


# Run all tests
def ruleaza_teste():
    test_adaugare_tranzactie()
    test_actualizare_tranzactie()
    test_undo()
    test_sterge_dupa_zi()
    test_cauta_dupa_tip()
    test_total_dupa_tip()
    test_sold_cont()
    test_sterge_in_perioada()

