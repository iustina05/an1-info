#include <QApplication>
#include "Repository.h"
#include "Service.h"
#include "MainWindow.h"
#include "Tests.h"

int main(int argc, char *argv[])
{
    DisciplinaTests::runAllTests();

    QApplication app(argc, argv);  // ✅ necesar pentru Qt GUI

    DisciplinaRepository repo("discipline.txt");
    Service service(repo);
    MainWindow w(service);
    w.show();  // ✅ afiseaza fereastra

    return app.exec();  // ✅ porneste bucla evenimentelor Qt
}
