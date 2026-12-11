#include "Repository.h"
#include "Controller.h"
#include "Console.h"
#include "Teste.h"

int main() {
    Repo repo;
    Service serv{repo};
    UI ui{serv};
    //teste();
    ui.run();
    return 0;
}