# User Interface Code
from bankaccount import sold_cont, filtreaza_dupa_tip, filtreaza_mai_mici_decat, total_dupa_tip,tranzactii_ordonate_dupa_tip, cauta_dupa_tip, sterge_dupa_tip, sterge_dupa_zi, sterge_in_perioada,cauta_mai_mare_decat, cauta_inainte_de, adauga_tranzactie, undo
from tranzactie import is_valid_transaction_type,is_valid_date,is_valid_amount
from teste import ruleaza_teste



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

def run():
   # ruleaza_teste()
    while True:
        show_menu()
        option = input("Introduceți opțiunea: ")
        if option == "1":
            add_transaction()
        elif option == "2":
            update_transaction()
        elif option == "3":
            delete_transactions()
        elif option == "4":
            search_transactions()
        elif option == "5":
            generate_reports()
        elif option == "6":
            filter_transactions()
        elif option == "7":
            undo()
        elif option == "8":
            print("Ieșire din aplicație.")
            break
        else:
            print("Opțiune invalidă.")

def add_transaction():
    date_input = input("Introduceți data (ex: dd-mm-yyyy): ")
    if not is_valid_date(date_input):
        print("Data introdusă nu este validă.")
        return

    zi, luna, an = map(int, date_input.split('-'))

    suma = input("Introduceți suma: ")
    try:
        suma = float(suma)
        if not is_valid_amount(suma):
            print("Suma trebuie să fie pozitivă.")
            return
    except ValueError:
        print("Introduceți o sumă validă.")
        return

    tip_tranzactie = input("Introduceți tipul (intrare/iesire): ")
    if not is_valid_transaction_type(tip_tranzactie):
        print("Tipul trebuie să fie 'intrare' sau 'iesire'.")
        return

    adauga_tranzactie(zi, luna, an, suma, tip_tranzactie, )
    print("Tranzacția a fost adăugată cu succes.")

def update_transaction(tranzactii):
    index = input("Introduceți indexul tranzacției de actualizat: ")
    try:
        index = int(index)
        if index < 0 or index >= len(tranzactii):
            print("Index invalid.")
            return
    except ValueError:
        print("Introduceți un index valid.")
        return

    data_input = input("Introduceți noua dată (ex: dd-mm-yyyy): ")
    if not is_valid_date(data_input):
        print("Data introdusă nu este validă.")
        return

    zi, luna, an = map(int, data_input.split('-'))

    suma = input("Introduceți noua sumă: ")
    try:
        suma = float(suma)
        if not is_valid_amount(suma):
                print("Suma trebuie să fie pozitivă.")
                return
    except ValueError:
        print("Introduceți o sumă validă.")
        return

    tip_tranzactie = input("Introduceți noul tip (intrare/iesire): ")
    if not is_valid_transaction_type(tip_tranzactie):
        print("Tipul trebuie să fie 'intrare' sau 'iesire'.")
        return
    update_transaction(index, zi, luna, an, suma, tip_tranzactie)
    print("Tranzacția a fost actualizată cu succes.")

def delete_transactions():
    print("1. Șterge tranzacțiile dintr-o zi")
    print("2. Șterge tranzacțiile dintr-o perioadă")
    print("3. Șterge tranzacțiile de un anumit tip")
    option = input("Introduceți opțiunea: ")
    if option == "1":
        date_input = input("Introduceți data (ex: dd-mm-yyyy): ")
        if is_valid_date(date_input):
            zi, luna, an = map(int, date_input.split('-'))
            sterge_dupa_zi(zi, luna, an)
            print("Tranzacțiile din ziua specificată au fost șterse.")
        else:
            print("Data introdusă nu este validă.")
    elif option == "2":
        data_inceput = input("Introduceți data de început (ex: dd-mm-yyyy): ")
        data_sfarsit = input("Introduceți data de sfârșit (ex: dd-mm-yyyy): ")
        if is_valid_date(data_inceput) and is_valid_date(data_sfarsit):
            start_day, start_month, start_year = map(int, data_inceput.split('-'))
            end_day, end_month, end_year = map(int, data_sfarsit.split('-'))
            sterge_in_perioada((start_day, start_month, start_year), (end_day, end_month, end_year))
            print("Tranzacțiile din perioada specificată au fost șterse.")
        else:
            print("Una dintre datele introduse nu este validă.")
    elif option == "3":
        transaction_type = input("Introduceți tipul tranzacției: ")
        if is_valid_transaction_type(transaction_type):
            sterge_dupa_tip(transaction_type)
            print("Tranzacțiile de tipul specificat au fost șterse.")
        else:
            print("Tipul trebuie să fie 'intrare' sau 'iesire'.")
    else:
        print("Alege o opțiune validă.")

def search_transactions():
    print("1. Caută tranzacții cu sumă mai mare decât")
    print("2. Caută tranzacții înainte de o zi și mai mari decât o sumă")
    print("3. Caută tranzacții de un anumit tip")
    option = input("Introduceți opțiunea: ")

    if option == "1":
        suma = input("Introduceți suma: ")
        try:
            suma = float(suma)
            transactions = cauta_mai_mare_decat(suma)
            print(transactions)
        except ValueError:
            print("Introduceți o sumă validă.")

    elif option == "2":
        date_input = input("Introduceți data (ex: dd-mm-yyyy): ")
        if is_valid_date(date_input):
            zi, luna, an = map(int, date_input.split('-'))
            suma = input("Introduceți suma: ")
            try:
                suma = float(suma)
                transactii = cauta_inainte_de(zi, luna, an, suma)
                print(transactii)
            except ValueError:
                print("Introduceți o sumă validă.")
        else:
            print("Data introdusă nu este validă.")

    elif option == "3":
        tip_tranzactie = input("Introduceți tipul tranzacției: ")
        if is_valid_transaction_type(tip_tranzactie):
            transactii = cauta_dupa_tip(tip_tranzactie)
            print(transactii)
        else:
            print("Tipul trebuie să fie 'intrare' sau 'iesire'.")
    else:
        print("Alege o opțiune validă.")

def generate_reports():
    print("1. Suma totală a tranzacțiilor de un anumit tip")
    print("2. Soldul contului la o dată specificată")
    print("3. Tipărește tranzacțiile de un anumit tip ordonat după sumă")
    option = input("Introduceți opțiunea: ")
    if option == "1":
        tip_tranzactie = input("Introduceți tipul tranzacției: ")
        total = total_dupa_tip(tip_tranzactie)
        print(f"Suma totală: {total}")
    elif option == "2":
        date_input = input("Introduceți data (ex: dd-mm-yyyy): ")
        if is_valid_date(date_input):
            zi, luna, an = map(int, date_input.split('-'))
            sold = sold_cont(zi, luna, an)
            print(f"Soldul contului: {sold}")
        else:
            print("Data introdusă nu este validă.")
    elif option == "3":
        tip_tranzactie = input("Introduceți tipul tranzacției: ")
        transactions = tranzactii_ordonate_dupa_tip(tip_tranzactie)
        print(transactions)
    else:
        print("Alege o opțiune validă.")

def filter_transactions():
    print("1. Eliminarea tranzacțiilor de un anumit tip")
    print("2. Eliminarea tranzacțiilor mai mici decât o sumă")
    option = input("Introduceți opțiunea: ")
    if option == "1":
        tip_tranzactie = input("Introduceți tipul tranzacției: ")
        if is_valid_transaction_type(tip_tranzactie):
            filtreaza_dupa_tip(tip_tranzactie)
            print("Tranzacțiile de tipul specificat au fost eliminate.")
        else:
            print("Tipul trebuie să fie 'intrare' sau 'iesire'.")

    elif option == "2":
        suma = input("Introduceți suma: ")
        try:
            suma = float(suma)
            tip_tranzactie = input("Introduceți tipul tranzacției: ")
            if is_valid_transaction_type(tip_tranzactie):
                filtreaza_mai_mici_decat(suma, tip_tranzactie)
                print("Tranzacțiile mai mici decât suma specificată au fost eliminate.")
            else:
                print("Tipul trebuie să fie 'intrare' sau 'iesire'.")
        except ValueError:
            print("Introduceți o sumă validă.")
    else:
        print("Alege o opțiune validă.")

if __name__ == "__main__":
    run()