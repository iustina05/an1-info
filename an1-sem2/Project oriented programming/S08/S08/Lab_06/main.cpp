#include "Repository.h"
#include "Controller.h"
#include "Console.h"
#include "Teste.h"

int main() {
    File repo("Fisier.txt");
    Service serv{repo};
    UI ui{serv};
    teste();
    ui.run();
    return 0;
}