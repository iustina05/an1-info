// Aducem tot ce ne trebuie pentru interfața grafică (butoane, tabele, fișiere, etc.)
#include <QHBoxLayout>      // pune lucruri unul lângă altul (pe orizontală)
#include <QMessageBox>      // ca să apară un mesaj când vrem să zicem ceva utilizatorului
#include <QFile>            // citim sau scriem într-un fișier (ex: "melodii.txt")
#include <QTextStream>      // scriem sau citim text, linie cu linie
#include <QLabel>           // o etichetă cu text (ex: "Titlu:")
#include <QTableView>       // un tabel care arată melodiile
#include <QLineEdit>        // o casetă unde poți scrie (ex: titlul unei melodii)
#include <QPushButton>      // un buton pe care poți apăsa (ex: Update, Delete)
#include <QSlider>          // un slider (bara aceea de glisat pentru rank)
#include <QWidget>          // orice chestie care apare pe ecran e un QWidget
#include "MainWindow.h"     // fișierul nostru propriu, cu clasa MainWindow

// Constructorul ferestrei principale
MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent) // creăm o fereastră principală
{
    // Inițializăm toate elementele vizuale:
    model = new MelodieTableModel(this);        // modelul care ține toate melodiile
    tableView = new QTableView(this);           // tabelul care le arată pe ecran
    titleEdit = new QLineEdit(this);            // caseta în care scrii titlul melodiei
    rankSlider = new QSlider(Qt::Horizontal, this); // bara pe care o glisezi ca să alegi rank-ul
    updateButton = new QPushButton("Update", this); // butonul care modifică o melodie
    deleteButton = new QPushButton("Delete", this); // butonul care șterge o melodie

    rankSlider->setRange(0, 10); // slider-ul merge de la 0 la 10

    // Acum punem totul în fereastră:
    QWidget* central = new QWidget(this);           // partea centrală din fereastră
    QVBoxLayout* mainLayout = new QVBoxLayout(central); // aranjăm lucrurile pe verticală
    mainLayout->addWidget(tableView);               // punem tabelul de melodii în susul ferestrei

    // Apoi facem o linie cu controale (titlu, slider, butoane)
    QHBoxLayout* editLayout = new QHBoxLayout();
    editLayout->addWidget(titleEdit);      // punem caseta de titlu
    editLayout->addWidget(rankSlider);     // punem slider-ul de rank
    editLayout->addWidget(updateButton);   // punem butonul Update
    editLayout->addWidget(deleteButton);   // punem butonul Delete
    mainLayout->addLayout(editLayout);     // punem toată linia sub tabel

    setCentralWidget(central); // spunem că toată partea asta este conținutul ferestrei principale

    tableView->setModel(model); // conectăm tabelul cu datele din model

    // Citim melodiile din fișierul "melodii.txt" și le punem în model
    loadFromFile("melodii.txt");

    // Când selectăm o melodie din tabel:
    connect(tableView->selectionModel(), &QItemSelectionModel::currentRowChanged, this,
        [=](const QModelIndex& current, const QModelIndex&) {
        if (!current.isValid()) return; // dacă nu e valid (nimic selectat), ieșim
        const Melodie& m = model->getMelodie(current.row()); // luăm melodia de pe linia selectată
        titleEdit->setText(m.titlu);         // punem titlul ei în caseta de text
        rankSlider->setValue(m.rank);        // punem rank-ul ei pe slider
        rankSlider->setRange(0, 10);         // slider-ul merge tot de la 0 la 10
        rankSlider->setTickPosition(QSlider::TicksBelow);   // bife dedesubt sa iti dai seama unde asezi sliderul
        rankSlider->setTickInterval(1);      // bifele sunt din 1 în 1
    });

    // Când apăsăm butonul "Update"
    connect(updateButton, &QPushButton::clicked, this, [=]() {
        auto idx = tableView->currentIndex();      // vedem ce rând e selectat
        if (!idx.isValid()) return;                // dacă nu e valid, ieșim
        int row = idx.row();                       // luăm numărul rândului
        Melodie m = model->getMelodie(row);        // luăm melodia respectivă
        m.titlu = titleEdit->text();               // luăm noul titlu din casetă
        m.rank = rankSlider->value();              // luăm noul rank din slider
        model->updateMelodie(row, m);              // trimitem melodia modificată în model
        saveToFile("melodii.txt");      // salvăm totul în fișier
    });

    // Când apăsăm butonul "Delete"
    connect(deleteButton, &QPushButton::clicked, this, [=]() {
        auto idx = tableView->currentIndex();      // vedem ce rând e selectat
        if (!idx.isValid()) return;                // dacă nu e valid, ieșim
        int row = idx.row();                       // luăm numărul rândului
        Melodie m = model->getMelodie(row);        // luăm melodia respectivă

        // Verificăm dacă este ultima melodie a artistului
        int countArtist = 0;
        for (int i = 0; i < model->rowCount(); ++i) {
            if (model->getMelodie(i).artist == m.artist)
                ++countArtist;
        }

        if (countArtist == 1) {
            // Dacă e ultima melodie a acelui artist, afișăm un mesaj și nu o ștergem
            QMessageBox::warning(this, "Warning", "nu ma sterge im the last one :,(");
            return;
        }

        model->deleteMelodie(row);     // ștergem melodia
        saveToFile("melodii.txt");     // salvăm noua listă în fișier
    });
}

// Funcția care citește toate melodiile dintr-un fișier
void MainWindow::loadFromFile(const QString& filename) const {
    QFile file(filename);                     // deschidem fișierul
    std::vector<Melodie> list;                // aici punem melodiile
    if (file.open(QIODevice::ReadOnly|QIODevice::Text)) {
        QTextStream in(&file);                // ne ajută să citim linie cu linie
        while (!in.atEnd()) {                 // cât timp mai avem linii
            QString line = in.readLine();     // citim o linie
            auto parts = line.split(';');     // împărțim linia în bucăți
            if (parts.size() == 4) {          // trebuie să fie 4 bucăți (id, titlu, artist, rank)
                int id = parts[0].toInt();
                QString titlu = parts[1];
                QString artist = parts[2];
                int rank = parts[3].toInt();
                list.emplace_back(id, titlu, artist, rank); // adăugăm melodia în listă
            }
        }
        file.close();                         // închidem fișierul
    }
    model->setMelodii(list);                  // dăm lista modelului
}

// Funcția care salvează toate melodiile într-un fișier
void MainWindow::saveToFile(const QString& filename) const {
    QFile file(filename);                     // deschidem fișierul
    if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QTextStream out(&file);               // ne ajută să scriem în fișier
        for (int i = 0; i < model->rowCount(); ++i) {
            const Melodie& m = model->getMelodie(i);  // luăm fiecare melodie
            // scriem linia în fișier: id;titlu;artist;rank
            out << m.id << ";" << m.titlu << ";" << m.artist << ";" << m.rank << "\n";
        }
        file.close();                         // închidem fișierul
    }
}
