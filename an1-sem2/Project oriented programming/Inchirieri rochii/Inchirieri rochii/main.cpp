#include <QApplication>
#include "FestivalGUI.h"
#include "artist_repository.h"
#include "artist_service.h"

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    ArtistRepository repo;
    repo.loadFromFile("artisti.txt");
    ArtistService service(repo);
    FestivalGUI gui(service);
    gui.show();

    return app.exec();
}
