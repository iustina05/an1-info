def actualizare():
    tranzactie = dict(
        date={'zi', 'luna', 'an'},
        suma='suma',
        tip='intrare/iesire'
    )
    tranzactie.update({"suma":input("enter suma:")})
    tranzactie.update({"tip":input("enter tip:")})
    tranzactie.update({"date":input("enter zi:") + " " + input("luna:") + " " + input("an:")})
    print (tranzactie)
