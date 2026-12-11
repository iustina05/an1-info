# User Interface Code
from domain.bank_account import BankAccount
from validare.tranzactie import is_valid_transaction_type,is_valid_date,is_valid_amount
from wiwiwiteste.teste import ruleaza_teste

account = BankAccount()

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
    ruleaza_teste()
    print ("toate testele au fost trecute")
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
            account.undo()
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

    day, month, year = map(int, date_input.split('-'))

    amount = input("Introduceți suma: ")
    try:
        amount = float(amount)
        if not is_valid_amount(amount):
            print("Suma trebuie să fie pozitivă.")
            return
    except ValueError:
        print("Introduceți o sumă validă.")
        return

    transaction_type = input("Introduceți tipul (intrare/iesire): ")
    if not is_valid_transaction_type(transaction_type):
        print("Tipul trebuie să fie 'intrare' sau 'iesire'.")
        return

    account.adauga_tranzactie(day, month, year, amount, transaction_type)
    print("Tranzacția a fost adăugată cu succes.")

def update_transaction():
    index = input("Introduceți indexul tranzacției de actualizat: ")
    try:
        index = int(index)
        if index < 0 or index >= len(account.tranzactii):
            print("Index invalid.")
            return
    except ValueError:
        print("Introduceți un index valid.")
        return

    date_input = input("Introduceți noua dată (ex: dd-mm-yyyy): ")
    if not is_valid_date(date_input):
        print("Data introdusă nu este validă.")
        return

    day, month, year = map(int, date_input.split('-'))

    amount = input("Introduceți noua sumă: ")
    try:
        amount = float(amount)
        if not is_valid_amount(amount):
            print("Suma trebuie să fie pozitivă.")
            return
    except ValueError:
        print("Introduceți o sumă validă.")
        return

    transaction_type = input("Introduceți noul tip (intrare/iesire): ")
    if not is_valid_transaction_type(transaction_type):
        print("Tipul trebuie să fie 'intrare' sau 'iesire'.")
        return

    account.actualizeaza_tranzactie(index, day, month, year, amount, transaction_type)
    print("Tranzacția a fost actualizată cu succes.")

def delete_transactions():
    print("1. Șterge tranzacțiile dintr-o zi")
    print("2. Șterge tranzacțiile dintr-o perioadă")
    print("3. Șterge tranzacțiile de un anumit tip")
    option = input("Introduceți opțiunea: ")
    if option == "1":
        date_input = input("Introduceți data (ex: dd-mm-yyyy): ")
        if is_valid_date(date_input):
            day, month, year = map(int, date_input.split('-'))
            account.sterge_dupa_zi(day, month, year)
            print("Tranzacțiile din ziua specificată au fost șterse.")
        else:
            print("Data introdusă nu este validă.")
    elif option == "2":
        start_date_input = input("Introduceți data de început (ex: dd-mm-yyyy): ")
        end_date_input = input("Introduceți data de sfârșit (ex: dd-mm-yyyy): ")
        if is_valid_date(start_date_input) and is_valid_date(end_date_input):
            start_day, start_month, start_year = map(int, start_date_input.split('-'))
            end_day, end_month, end_year = map(int, end_date_input.split('-'))
            account.sterge_in_perioada((start_day, start_month, start_year), (end_day, end_month, end_year))
            print("Tranzacțiile din perioada specificată au fost șterse.")
        else:
            print("Una dintre datele introduse nu este validă.")
    elif option == "3":
        transaction_type = input("Introduceți tipul tranzacției: ")
        if is_valid_transaction_type(transaction_type):
            account.sterge_dupa_tip(transaction_type)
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
        amount = input("Introduceți suma: ")
        try:
            amount = float(amount)
            transactions = account.cauta_mai_mare_decat(amount)
            print(transactions)
        except ValueError:
            print("Introduceți o sumă validă.")

    elif option == "2":
        date_input = input("Introduceți data (ex: dd-mm-yyyy): ")
        if is_valid_date(date_input):
            day, month, year = map(int, date_input.split('-'))
            amount = input("Introduceți suma: ")
            try:
                amount = float(amount)
                transactions = account.cauta_inainte_de(day, month, year, amount)
                print(transactions)
            except ValueError:
                print("Introduceți o sumă validă.")
        else:
            print("Data introdusă nu este validă.")

    elif option == "3":
        transaction_type = input("Introduceți tipul tranzacției: ")
        if is_valid_transaction_type(transaction_type):
            transactions = account.cauta_dupa_tip(transaction_type)
            print(transactions)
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
        transaction_type = input("Introduceți tipul tranzacției: ")
        total = account.total_dupa_tip(transaction_type)
        print(f"Suma totală: {total}")
    elif option == "2":
        date_input = input("Introduceți data (ex: dd-mm-yyyy): ")
        if is_valid_date(date_input):
            day, month, year = map(int, date_input.split('-'))
            balance = account.sold_cont(day, month, year)
            print(f"Soldul contului: {balance}")
        else:
            print("Data introdusă nu este validă.")
    elif option == "3":
        transaction_type = input("Introduceți tipul tranzacției: ")
        transactions = account.tranzactii_ordonate_dupa_tip(transaction_type)
        print(transactions)
    else:
        print("Alege o opțiune validă.")

def filter_transactions():
    print("1. Eliminarea tranzacțiilor de un anumit tip")
    print("2. Eliminarea tranzacțiilor mai mici decât o sumă")
    option = input("Introduceți opțiunea: ")
    if option == "1":
        transaction_type = input("Introduceți tipul tranzacției: ")
        if is_valid_transaction_type(transaction_type):
            account.filtreaza_dupa_tip(transaction_type)
            print("Tranzacțiile de tipul specificat au fost eliminate.")
        else:
            print("Tipul trebuie să fie 'intrare' sau 'iesire'.")

    elif option == "2":
        amount = input("Introduceți suma: ")
        try:
            amount = float(amount)
            transaction_type = input("Introduceți tipul tranzacției: ")
            if is_valid_transaction_type(transaction_type):
                account.filtreaza_mai_mici_decat(amount, transaction_type)
                print("Tranzacțiile mai mici decât suma specificată au fost eliminate.")
            else:
                print("Tipul trebuie să fie 'intrare' sau 'iesire'.")
        except ValueError:
            print("Introduceți o sumă validă.")
    else:
        print("Alege o opțiune validă.")

if __name__ == "__main__":
    run()