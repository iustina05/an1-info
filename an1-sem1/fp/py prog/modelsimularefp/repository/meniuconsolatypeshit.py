class Console:
    @staticmethod
    def menu():
        print('1')
        print('2')
        print('3')

    def run(self):
        run = True
        while run:
            try:
               comanda =input(">>>")
               match comanda:
                   case '1':
                       pass
                   #aici pui ceva de genul self.add_ceva
                # sau daca sunt mai multe de ales, intre mai multe criterii, faci funtia aici da mai jos, cu ce tre sa alegi
               # nu te complica sa incerci sa faci aici
                   case "2":
                       pass
                   case "3":
                       pass
                   #vezi si tu cate vrei
                   case "exit":
                        break
                   case _:
                       print("nu ati introdus o comanda valida")
            except Exception as e:
                print(e)
    #in rest iti faci tu ce functii ai nev
    #ex:def update_ceva ():
    #       try :
    #       self.__service.update_ceva(p1, p2, p3)  Apelăm update_ceva pe baza ID-ului
    #       print(f"acel ceva  a fost actualizat.")
    #    except Exception as errors:
    #    print(errors)
    # iar in service o sa ai ceva de genu:
    #
    # def update_disciplina(self, id, nume, profesor):
    #    #Actualizeaza datele disciplinelor pe baza id-ului
    #    disciplina = self.__disciplina_repo.find_disciplina_id(id)  # Căutăm disciplina după ID
    #    if disciplina:
    #        disciplina.setnume(nume)
    #        disciplina.setprofesor(profesor)
    #    else:
    #        raise Exception(f"Disciplina cu id-ul {id} nu a fost găsită!")
    #dca citesti asta in timpul testului sa stii ca am incredere in tine, iti trebuie doar 5 sa nu te faci de ras
    # de la tine de acuma doua ore, ai trecut prin chestii mai grele de atat, o sa ai sesiunea imediat
    #doar calmeaza-te respira si hai ca poti