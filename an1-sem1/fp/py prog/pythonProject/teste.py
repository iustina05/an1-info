from bankaccount import adauga_tranzactie,undo, cauta_dupa_tip,sold_cont,sterge_dupa_zi
def test_adaugare_tranzactie():
    tranzactii = []
    istoric = []

    adauga_tranzactie(1, 1, 2024, 100, 'intrare', tranzactii, istoric)
    assert len(tranzactii) == 1
    assert tranzactii[0] == {"zi": 1, "luna": 1, "an": 2024, "suma": 100, "tip": 'intrare'}

    adauga_tranzactie(2, 1, 2024, 50, 'iesire', tranzactii, istoric)
    assert len(tranzactii) == 2
    assert tranzactii[1] == {"zi": 2, "luna": 1, "an": 2024, "suma": 50, "tip": 'iesire'}


def test_actualizare_tranzactie():
    tranzactii = []
    istoric = []

    adauga_tranzactie(1, 1, 2024, 100, 'intrare', tranzactii, istoric)
    adauga_tranzactie(2, 1, 2024, 50, 'iesire', tranzactii, istoric)

    # Updating first transaction
    tranzactii[0] = {"zi": 1, "luna": 1, "an": 2024, "suma": 200, "tip": 'intrare'}
    assert tranzactii[0] == {"zi": 1, "luna": 1, "an": 2024, "suma": 200, "tip": 'intrare'}


def test_undo():
    tranzactii = []
    istoric = []

    adauga_tranzactie(1, 1, 2024, 100, 'intrare', tranzactii, istoric)
    adauga_tranzactie(2, 1, 2024, 50, 'iesire', tranzactii, istoric)

    # Undo last action
    tranzactii = undo(tranzactii, istoric)
    assert len(tranzactii) == 1  # Only one transaction should remain
    assert tranzactii[0] == {"zi": 1, "luna": 1, "an": 2024, "suma": 100, "tip": 'intrare'}


def test_sterge_dupa_zi():
    tranzactii = []
    istoric = []

    adauga_tranzactie(1, 1, 2024, 100, 'intrare', tranzactii, istoric)
    adauga_tranzactie(2, 1, 2024, 50, 'iesire', tranzactii, istoric)

    # Deleting transactions by date
    tranzactii = sterge_dupa_zi(1, 1, 2024, tranzactii, istoric)
    assert len(tranzactii) == 1  # Only the second transaction should remain


def test_sold_cont():
    tranzactii = []
    istoric = []

    adauga_tranzactie(1, 1, 2024, 100, 'intrare', tranzactii, istoric)
    adauga_tranzactie(2, 1, 2024, 50, 'iesire', tranzactii, istoric)

    # Checking account balance on a specific date
    sold = sold_cont(2, 1, 2024, tranzactii)
    assert sold == 50  # 100 (intrare) - 50 (iesire)


def test_filtrare_dupa_tip():
    tranzactii = []
    istoric = []

    adauga_tranzactie(1, 1, 2024, 100, 'intrare', tranzactii, istoric)
    adauga_tranzactie(2, 1, 2024, 50, 'iesire', tranzactii, istoric)

    # Filtering transactions by type
    tranzactii_intrare = cauta_dupa_tip('intrare', tranzactii)
    assert len(tranzactii_intrare) == 1
    assert tranzactii_intrare[0] == {"zi": 1, "luna": 1, "an": 2024, "suma": 100, "tip": 'intrare'}


# Ruleaza toate testele
def ruleaza_teste():
    test_adaugare_tranzactie()
    test_actualizare_tranzactie()
    test_undo()
    test_sterge_dupa_zi()
    test_sold_cont()
    test_filtrare_dupa_tip()
