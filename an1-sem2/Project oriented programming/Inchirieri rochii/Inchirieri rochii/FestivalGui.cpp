#include "FestivalGUI.h"
#include <QHBoxLayout>
#include <QPushButton>
#include <QLabel>
#include <artist_repository.h>
//interfata grafica a aplicatiei
//se foloseste QListWidget pentru a afisa artistii
//se foloseste QLineEdit pentru a afisa detalii despre artistul selectat
FestivalGUI::FestivalGUI(ArtistService& srv, QWidget* parent) : QWidget(parent), service(srv) {
    setWindowTitle("Festival Muzical");
    setMinimumSize(600, 400); //dimensiunea minima a ferestrei

    QVBoxLayout* mainLayout = new QVBoxLayout; //layout principal
    listWidget = new QListWidget; //lista pentru afisarea artistilor
    listWidget->setStyleSheet(R"(
    QListWidget::item:hover {
        background-color: lightpink;
    }
    QListWidget::item:selected {
        background-color: red;
    }
)"
    );

    mainLayout->addWidget(listWidget);

    QHBoxLayout* formLayout = new QHBoxLayout;
    codLine = new QLineEdit; //camp pt cod
    genLine = new QLineEdit; //camp pentru gen
//==========================================================
    //etichete+campuri
    formLayout->addWidget(new QLabel("Cod:"));
    formLayout->addWidget(codLine);
    formLayout->addWidget(new QLabel("Gen:"));
    formLayout->addWidget(genLine);
    mainLayout->addLayout(formLayout);
//==========================================================
    //butoane pentru pentru sortare
    //se foloseste QHBoxLayout pentru a aranja butoanele pe orizontala
    QHBoxLayout* btnLayout = new QHBoxLayout;
    auto* btnSortNume = new QPushButton("Sortare după nume");
    auto* btnSortScena = new QPushButton("Sortare după scenă");
    auto* btnNesortat = new QPushButton("Nesortat");
    btnLayout->addWidget(btnSortNume);
    btnLayout->addWidget(btnSortScena);
    btnLayout->addWidget(btnNesortat);
    mainLayout->addLayout(btnLayout);
//==========================================================
    //descrierile pentru fiecare scena in parte
    stageDescriptions = {
        {"Main Stage", "Scena principala, in aer liber"},
        {"Electro Dome", "Scena acoperita pentru muzica electronica"},
        {"Jazz Garden", "Spatiu verde pentru muzica jazz"},
        {"River Stage", "Scena amplasata langa rau"},
        {"Sala Mare", "Spatiu interior pentru spectacole acustice"}
    };
    setLayout(mainLayout);
//==========================================================
    //aici se conecteaza fiecare semnal la slotul corespunzator
    //se foloseste connect pentru a conecta semnalele la sloturi

    connect(listWidget, &QListWidget::itemSelectionChanged, this, &FestivalGUI::showDetails);
    //cand se selecteaza un artist din lista, se afiseaza detaliile acestuia
    connect(btnSortNume, &QPushButton::clicked, this, &FestivalGUI::sortByName);
    //cant se apasa butonul de sortare dupa nume se apeleaza slotul sortByName
    connect(btnSortScena, &QPushButton::clicked, this, &FestivalGUI::sortByStage);
    //etc
    connect(btnNesortat, &QPushButton::clicked, this, &FestivalGUI::unsorted);
    //etc
    populateList(service.getAll());
}

void FestivalGUI::populateList(const std::vector<Artist>& lista) {
    listWidget->clear(); //golesc lista inainte de a o reumple
    for (const auto& a : lista) {
        //linia nume -scena
        auto* item = new QListWidgetItem(a.getNume() + " – " + a.getScena());
        //salvez codul si genul artistului in datele item-ului
        item->setData(Qt::UserRole, a.getCod()); //cod
        item->setData(Qt::UserRole + 1, a.getGen());//gen
        //setez tooltip-ul pentru a afisa descrierea scenei (vezi linia 40 pt descrieri)
        item->setToolTip(stageDescriptions.value(a.getScena(), ""));
        listWidget->addItem(item);
    }
}

void FestivalGUI::showDetails() {
    auto* selected = listWidget->currentItem();
    if (!selected) return;
    //daca nu e nimic selectat, iesim
    codLine->setText(selected->data(Qt::UserRole).toString());
    genLine->setText(selected->data(Qt::UserRole + 1).toString());
    //afisez codul si genul artistului selectat sunt stocate pe pozitiile Qt::UserRole si Qt::UserRole + 1


}

void FestivalGUI::sortByName() {
    populateList(service.sortByNume());
}

void FestivalGUI::sortByStage() {
    populateList(service.sortByScena());
}

void FestivalGUI::unsorted() {
    populateList(service.getAll());
}
