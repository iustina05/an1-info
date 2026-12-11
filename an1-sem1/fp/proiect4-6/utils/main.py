from domain.tranzactie import is_valid_date, is_valid_amount, is_valid_transaction_type
from list_management.bank_account import BankAccount
from domain.tranzactie import show_menu

account = BankAccount()

def run():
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
    day = input("Introduceți ziua (ex: dd-mm-yyyy): ")
    if not is_valid_date(day):
        print("Data introdusă nu este validă.")
        return

    amount = input("Introduceți suma: ")
    try:
        amount = float(amount)
        if not is_valid_amount(amount):
            print("Suma trebuie să fie pozitivă.")
            return
    except ValueError:
        print("Introduceți o sumă validă.")
        return

    transaction_type = input("Introduceți tipul (intrare/ieșire): ")
    if not is_valid_transaction_type(transaction_type):
        print("Tipul trebuie să fie 'intrare' sau 'ieșire'.")
        return

    account.add_transaction(day, amount, transaction_type)
    print("Tranzacția a fost adăugată cu succes.")

def update_transaction():
    index = input("Introduceți indexul tranzacției de actualizat: ")
    try:
        index = int(index)
        if index < 0 or index >= len(account.tranzactie):
            print("Index invalid.")
            return
    except ValueError:
        print("Introduceți un index valid.")
        return

    day = input("Introduceți noua zi: ")
    if not is_valid_date(day):
        print("Data introdusă nu este validă.")
        return

    amount = input("Introduceți noua sumă: ")
    try:
        amount = float(amount)
        if not is_valid_amount(amount):
            print("Suma trebuie să fie pozitivă.")
            return
    except ValueError:
        print("Introduceți o sumă validă.")
        return

    transaction_type = input("Introduceți noul tip (intrare/ieșire): ")
    if not is_valid_transaction_type(transaction_type):
        print("Tipul trebuie să fie 'intrare' sau 'iesire'.")
        return

    account.update_transaction(index, day, amount, transaction_type)
    print("Tranzacția a fost actualizată cu succes.")

def delete_transactions():
    print("1. Șterge tranzacțiile dintr-o zi")
    print("2. Șterge tranzacțiile dintr-o perioadă")
    print("3. Șterge tranzacțiile de un anumit tip")
    option = input("Introduceți opțiunea: ")
    if option == "1":
        day = input("Introduceți ziua: ")
        account.delete_by_day(day)
    elif option == "2":
        start_day = input("Introduceți ziua de început: ")
        end_day = input("Introduceți ziua de sfârșit: ")
        account.delete_in_period(start_day, end_day)
    elif option == "3":
        transaction_type = input("Introduceți tipul tranzacției: ")
        account.delete_by_type(transaction_type)

def search_transactions():
    print("1. Caută tranzacții cu sumă mai mare decât")
    print("2. Caută tranzacții înainte de o zi și mai mari decât o sumă")
    print("3. Caută tranzacții de un anumit tip")
    option = input("Introduceți opțiunea: ")

    if option == "1":
        amount = input("Introduceți suma: ")
        try:
            amount = float(amount)
            transactions = account.search_greater_than(amount)
            print(transactions)
        except ValueError:
            print("Introduceți o sumă validă.")

    elif option == "2":
        day = input("Introduceți ziua: ")
        if not is_valid_date(day):
            print("Data introdusă nu este validă.")
            return

        amount = input("Introduceți suma: ")
        try:
            amount = float(amount)
            transactions = account.search_before(day, amount)
            print(transactions)
        except ValueError:
            print("Introduceți o sumă validă.")

    elif option == "3":
        transaction_type = input("Introduceți tipul tranzacției: ")
        if not is_valid_transaction_type(transaction_type):
            print("Tipul trebuie să fie 'intrare' sau 'ieșire'.")
            return
        transactions = account.search_by_type(transaction_type)
        print(transactions)

def generate_reports():
    print("1. Suma totală a tranzacțiilor de un anumit tip")
    print("2. Soldul contului la o dată specificată")
    print("3. Tipărește tranzacțiile de un anumit tip ordonat după sumă")
    option = input("Introduceți opțiunea: ")
    if option == "1":
        transaction_type = input("Introduceți tipul tranzacției: ")
        total = account.total_by_type(transaction_type)
        print(f"Suma totală: {total}")
    elif option == "2":
        day = input("Introduceți ziua: ")
        balance = account.balance_on_date(day)
        print(f"Soldul contului: {balance}")
    elif option == "3":
        transaction_type = input("Introduceți tipul tranzacției: ")
        transactions = account.transactions_sorted_by_type(transaction_type)
        print(transactions)

def filter_transactions():
    print("1. Eliminarea tranzacțiilor de un anumit tip")
    print("2. Eliminarea tranzacțiilor mai mici decât o sumă")
    option = input("Introduceți opțiunea: ")
    if option == "1":
        transaction_type = input("Introduceți tipul tranzacției: ")
        account.filter_by_type(transaction_type)
    elif option == "2":
        amount = input("Introduceți suma: ")
        try:
            amount = float(amount)
            transaction_type = input("Introduceți tipul tranzacției: ")
            account.filter_less_than(amount, transaction_type)
        except ValueError:
            print("Introduceți o sumă validă.")


if __name__ == "__main__":
    run()