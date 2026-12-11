#include "Console.h"
#include "Biblioteca.h"

#include<iostream>
#include<string>
#include<QVBoxLayout>
#include<QFormLayout>
#include<QMessageBox>
#include<QHeaderView>
#include<QStandardItemModel>
#include<QGroupBox>
#include<QLineEdit>
#include<QPushButton>
#include<QTableView>

using std::cin;
using std::cout;

UI::UI(Service& serv, QWidget* parent):QMainWindow(parent), serv(serv) {
    setupMainUI();
    setupCosUI();
    refreshCartiList();
    setWindowTitle("Librarie");
    resize(1400,500);
}

void UI::setupMainUI() {
    QWidget* centralWidget=new QWidget(this);
    QHBoxLayout* mainLayout=new QHBoxLayout(centralWidget);
    QGroupBox* formGroup=new QGroupBox("Detaliile cartilor");
    QFormLayout* formLayout=new QFormLayout(formGroup);

    titleInput=new QLineEdit();
    authorInput=new QLineEdit();
    typeInput=new QLineEdit();
    yearInput=new QLineEdit();

    formLayout->addRow("Titlu: ", titleInput);
    formLayout->addRow("Autor: ", authorInput);
    formLayout->addRow("Gen: ", typeInput);
    formLayout->addRow("An: ", yearInput);

    QWidget* buttonWidget=new QWidget();
    QVBoxLayout* buttonLayout=new QVBoxLayout(buttonWidget);

    QPushButton* addButton=new QPushButton("Adauga carte");
    QPushButton* removeButton=new QPushButton("Sterge carte");
    QPushButton* modifyButton=new QPushButton("Modifica carte");
    QPushButton* searchButton=new QPushButton("Cauta carte");
    QPushButton* filterButton=new QPushButton("Filtrare");
    QPushButton* sortButton=new QPushButton("Sortare");
    QPushButton* undoButton=new QPushButton("Undo");

    buttonLayout->addWidget(addButton);
    buttonLayout->addWidget(removeButton);
    buttonLayout->addWidget(modifyButton);
    buttonLayout->addWidget(searchButton);
    buttonLayout->addWidget(filterButton);
    buttonLayout->addWidget(sortButton);
    buttonLayout->addWidget(undoButton);

    bookTable=new QTableView();
    bookTable->setSelectionBehavior(QAbstractItemView::SelectRows);
    bookTable->setEditTriggers(QAbstractItemView::NoEditTriggers);
    formLayout->addWidget(bookTable);

    QPushButton* tip1=new QPushButton("SF");
    QPushButton* tip2=new QPushButton("Realist");
    QPushButton* tip3=new QPushButton("Politist");
    QGroupBox* tipGroup=new QGroupBox("Tipuri");
    QVBoxLayout* tipLayout=new QVBoxLayout(tipGroup);

    tipLayout->addWidget(tip1);
    tipLayout->addWidget(tip2);
    tipLayout->addWidget(tip3);

    mainLayout->addWidget(formGroup);
    mainLayout->addWidget(buttonWidget);
    mainLayout->addWidget(tipGroup);

    setCentralWidget(centralWidget);

    connect(addButton, &QPushButton::clicked, this, adaugare_UI);
    connect(removeButton, &QPushButton::clicked, this, stergere_UI);
    connect(modifyButton, &QPushButton::clicked, this, modificare_UI);
    connect(searchButton, &QPushButton::clicked, this, cautare_UI);
    connect(filterButton,QPushButton::clicked,this,filtrare_UI);
    connect(sortButton,QPushButton::clicked,this,sortare_UI);
    connect(undoButton,QPushButton::clicked,this,undo_UI);
    connect(tip1,QPushButton::clicked,this,filtrare_tip1);
    connect(tip2,QPushButton::clicked,this,filtrare_tip2);
    connect(tip3,QPushButton::clicked,this,filtrare_tip3);
}

void UI::setupCosUI(){}

void UI::refreshCartiList() {
    if (bookTable->model()) {
        bookTable->model()->deleteLater();
    }
    QStandardItemModel* model=new QStandardItemModel(this);
    model->setHorizontalHeaderLabels({"Titlu", "Autor", "Gen", "An"});

    auto carti=serv.get_all();
    for (const auto& c:carti) {
        QList<QStandardItem*>row;
        row<<new QStandardItem(QString::fromStdString(c.get_titlu()));
        row<<new QStandardItem(QString::fromStdString(c.get_autor()));
        row<<new QStandardItem(QString::fromStdString(c.get_gen()));
        row<<new QStandardItem(QString::number(c.get_an_ap()));
        model->appendRow(row);
    }
    bookTable->setModel(model);
    bookTable->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
}

void UI::adaugare_UI() {
    QString titlu=titleInput->text().trimmed();
    QString autor=authorInput->text().trimmed();
    QString gen=typeInput->text().trimmed();
    QString an_ap=yearInput->text().trimmed();
    if (titlu.isEmpty()||autor.isEmpty()||gen.isEmpty()||an_ap.isEmpty()) {
        QMessageBox::warning(this, "Eroare", "Toate campurile trebuie completate");
        return;
    }
    try {
        serv.adaugare(titlu.toStdString(), autor.toStdString(), gen.toStdString(), an_ap.toInt());
        refreshCartiList();
        QMessageBox::information(this, "Succes", "Cartea a fost adaugata cu succes");
    }catch (const ExceptieRepo&){
        QMessageBox::critical(this, "Eroare", "Aceasta carte exista deja");
    }
    titleInput->clear();
    authorInput->clear();
    typeInput->clear();
    yearInput->clear();
}

void UI::stergere_UI() {
    QString titlu=titleInput->text().trimmed();
    QString autor=authorInput->text().trimmed();
    try {
        serv.stergere(titlu.toStdString(),autor.toStdString());
        refreshCartiList();
        QMessageBox::information(this,"Succes","Cartea a fost stearsa cu succes");
    }catch (ExceptieRepo&) {
        QMessageBox::critical(this,"Eroare","Aceasta carte nu exista");
    }
    titleInput->clear();
    authorInput->clear();
    typeInput->clear();
    yearInput->clear();
}

void UI::modificare_UI() {
    QString titlu=titleInput->text().trimmed();
    QString autor=authorInput->text().trimmed();
    QString gen=typeInput->text().trimmed();
    QString an_ap=yearInput->text().trimmed();
    try {
        serv.modificare(titlu.toStdString(),autor.toStdString(),gen.toStdString(),an_ap.toInt());
        refreshCartiList();
        QMessageBox::information(this,"Succes","Cartea a fost modificata cu succes");
    }catch (ExceptieRepo&) {
        QMessageBox::critical(this,"Eroare","Nu exista aceasta carte");
    }
    titleInput->clear();
    authorInput->clear();
    typeInput->clear();
    yearInput->clear();
}

void UI::cautare_UI() {
    QString titlu=titleInput->text().trimmed();
    QString autor=authorInput->text().trimmed();
    try {
        Carte c=serv.cautare(titlu.toStdString(),autor.toStdString());
        QWidget* fereastra=new QWidget();
        fereastra->setWindowTitle("Cartea a fost gasita");
        fereastra->resize(500,300);
        QVBoxLayout* layout=new QVBoxLayout(fereastra);
        QStandardItemModel* model=new QStandardItemModel();
        model->setHorizontalHeaderLabels({"Titlu","Autor","Gen","An aparitie"});
        QList<QStandardItem*> row;
        row<<new QStandardItem(QString::fromStdString(c.get_titlu()));
        row<<new QStandardItem(QString::fromStdString(c.get_autor()));
        row<<new QStandardItem(QString::fromStdString(c.get_gen()));
        row<<new QStandardItem(QString::number(c.get_an_ap()));
        model->appendRow(row);

        QTableView* table=new QTableView();
        table->setModel(model);
        layout->addWidget(table);
        fereastra->show();
        table->setSelectionBehavior(QAbstractItemView::SelectRows);
        table->setEditTriggers(QAbstractItemView::NoEditTriggers);
    }catch (ExceptieRepo&) {
        QMessageBox::critical(this,"Eroare","Nu a fost gasita aceasta carte");
    }
    titleInput->clear();
    authorInput->clear();
    typeInput->clear();
    yearInput->clear();
}

void UI::filtrare_UI() {
    QWidget* buttonWindow=new QWidget();
    buttonWindow->setWindowTitle("Filtrare");
    buttonWindow->resize(500,300);
    QVBoxLayout* buttonLayout=new QVBoxLayout(buttonWindow);
    QGroupBox* grup=new QGroupBox("Introduceti proprietatea pentru filtrare (titlu/an aparitie)");
    QFormLayout* form=new QFormLayout(grup);

    QPushButton* titleFilter=new QPushButton("dupa titlu");
    QPushButton* yearFilter=new QPushButton("dupa anul aparitiei");

    buttonLayout->addWidget(grup);
    buttonLayout->addWidget(titleFilter);
    buttonLayout->addWidget(yearFilter);
    buttonWindow->show();

    propInput=new QLineEdit();
    form->addRow("Proprietate",propInput);

    connect(titleFilter, QPushButton::clicked, this, dupa_titlu);
    connect(yearFilter, QPushButton::clicked, this, dupa_an);
}

void UI::dupa_titlu() {
    QString prop=propInput->text().trimmed();
    auto carti=serv.filtrare_titlu(prop.toStdString());
    if (carti.empty()) {
        QMessageBox::critical(this,"Eroare","Nu exista carti cu aceasta proprietate");
    }
    else {
        QWidget* filterWindow=new QWidget();
        filterWindow->setWindowTitle("Rezultatul filtrarii dupa titlu");
        filterWindow->resize(500,300);
        QVBoxLayout* tableLayout=new QVBoxLayout(filterWindow);
        QStandardItemModel* model=new QStandardItemModel();
        model->setHorizontalHeaderLabels({"Titlu","Autor","Gen","An aparitie"});
        for (const auto &c:carti) {
            QList<QStandardItem*>row;
            row<<new QStandardItem(QString::fromStdString(c.get_titlu()));
            row<<new QStandardItem(QString::fromStdString(c.get_autor()));
            row<<new QStandardItem(QString::fromStdString(c.get_gen()));
            row<<new QStandardItem(QString::number(c.get_an_ap()));
            model->appendRow(row);
        }
        QTableView* table=new QTableView();
        table->setModel(model);
        table->setSelectionBehavior(QAbstractItemView::SelectRows);
        table->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tableLayout->addWidget(table);
        filterWindow->show();
    }
}

void UI::dupa_an() {
    QString prop=propInput->text().trimmed();
    try {
        int an=prop.toInt();
        QWidget* filterWindow=new QWidget();
        filterWindow->setWindowTitle("Rezultatul filtrarii dupa anul aparitiei");
        filterWindow->resize(500,300);
        QVBoxLayout* tableLayout=new QVBoxLayout(filterWindow);
        QStandardItemModel* model=new QStandardItemModel();
        model->setHorizontalHeaderLabels({"Titlu","Autor","Gen","An aparitie"});

        auto carti=serv.filtrare_an_ap(an);
        if (carti.empty()) {
            QMessageBox::critical(this,"Eroare","Nu exista carti cu aceasta proprietate");
        }
        else {
            for (const auto &c:carti) {
                QList<QStandardItem*>row;
                row<<new QStandardItem(QString::fromStdString(c.get_titlu()));
                row<<new QStandardItem(QString::fromStdString(c.get_autor()));
                row<<new QStandardItem(QString::fromStdString(c.get_gen()));
                row<<new QStandardItem(QString::number(c.get_an_ap()));
                model->appendRow(row);
            }
            QTableView* table=new QTableView();
            table->setModel(model);
            table->setSelectionBehavior(QAbstractItemView::SelectRows);
            table->setEditTriggers(QAbstractItemView::NoEditTriggers);
            tableLayout->addWidget(table);
            filterWindow->show();
        }
    }catch (...) {
        QMessageBox::critical(this,"Eroare","Nu ati introdus un an valid pentru filtrare");
    }
}

void UI::sortare_UI() {
    QWidget* buttonWindow=new QWidget();
    buttonWindow->setWindowTitle("Sortare");
    buttonWindow->resize(300,300);
    QVBoxLayout* buttonLayout=new QVBoxLayout(buttonWindow);

    QPushButton* titleSort=new QPushButton("Sortare dupa titlu");
    QPushButton* authorSort=new QPushButton("Sortare dupa autor");
    QPushButton* typeSort=new QPushButton("Sortare dupa an aparitie si gen");

    buttonLayout->addWidget(titleSort);
    buttonLayout->addWidget(authorSort);
    buttonLayout->addWidget(typeSort);

    buttonWindow->show();
    connect(titleSort,QPushButton::clicked,this,sortare_dupa_titlu);
    connect(authorSort,QPushButton::clicked,this,sortare_dupa_autor);
    connect(typeSort,QPushButton::clicked,this,sortare_dupa_an_gen);
}

void UI::sortare_dupa_titlu() {
    auto carti=serv.sortare("titlu");
    if (carti.empty()) {
        QMessageBox::critical(this,"Eroare","Nu au fost introduse carti pentru a fi sortate");
    }
    else {
        QWidget* sortWindow=new QWidget();
        sortWindow->setWindowTitle("Rezultatul sortarii dupa titlu");
        sortWindow->resize(500,300);
        QVBoxLayout* layout=new QVBoxLayout(sortWindow);
        QStandardItemModel* model=new QStandardItemModel();
        model->setHorizontalHeaderLabels({"Titlu","Autor","Gen","An aparitie"});

        for (const auto &c:carti) {
            QList<QStandardItem*>row;
            row<<new QStandardItem(QString::fromStdString(c.get_titlu()));
            row<<new QStandardItem(QString::fromStdString(c.get_autor()));
            row<<new QStandardItem(QString::fromStdString(c.get_gen()));
            row<<new QStandardItem(QString::number(c.get_an_ap()));
            model->appendRow(row);
        }
        QTableView* table=new QTableView();
        table->setModel(model);
        table->setSelectionBehavior(QAbstractItemView::SelectRows);
        table->setEditTriggers(QAbstractItemView::NoEditTriggers);
        layout->addWidget(table);
        sortWindow->show();
    }
}

void UI::sortare_dupa_autor() {
    vector<Carte>carti=serv.sortare("autor");
    if (carti.empty()) {
        QMessageBox::critical(this,"Eroare","Nu au fost adaugate carti pentru a fi sortate");
    }
    QWidget* sortareWindow=new QWidget();
    sortareWindow->setWindowTitle("Rezultatul sortarii dupa autor");
    sortareWindow->resize(500,300);
    QVBoxLayout* layout=new QVBoxLayout(sortareWindow);
    QStandardItemModel* model=new QStandardItemModel();
    model->setHorizontalHeaderLabels({"Titlu","Autor","Gen","An aparitie"});

    for (const auto &c:carti) {
        QList<QStandardItem*>row;
        row<<new QStandardItem(QString::fromStdString(c.get_titlu()));
        row<<new QStandardItem(QString::fromStdString(c.get_autor()));
        row<<new QStandardItem(QString::fromStdString(c.get_gen()));
        row<<new QStandardItem(QString::number(c.get_an_ap()));
        model->appendRow(row);
    }
    QTableView* table=new QTableView();
    table->setModel(model);
    table->setSelectionBehavior(QAbstractItemView::SelectRows);
    table->setEditTriggers(QAbstractItemView::NoEditTriggers);
    layout->addWidget(table);
    sortareWindow->show();
}

void UI::sortare_dupa_an_gen() {
    vector<Carte>carti=serv.sortare("an aparitie si gen");
    if (carti.empty()) {
        QMessageBox::critical(this,"Eroare","Nu au fost adaugate carti pentru a fi sortare");
    }
    else {
        QWidget* sortWindow=new QWidget();
        sortWindow->setWindowTitle("Rezultatul sortarii dupa an aparitie si gen");
        sortWindow->resize(500,300);
        QVBoxLayout* layout=new QVBoxLayout(sortWindow);
        QStandardItemModel* model=new QStandardItemModel();
        model->setHorizontalHeaderLabels({"Titlu","Autor","Gen","An aparitie"});

        for (const auto &c:carti) {
            QList<QStandardItem*>row;
            row<<new QStandardItem(QString::fromStdString(c.get_titlu()));
            row<<new QStandardItem(QString::fromStdString(c.get_autor()));
            row<<new QStandardItem(QString::fromStdString(c.get_gen()));
            row<<new QStandardItem(QString::number(c.get_an_ap()));
            model->appendRow(row);
        }
        QTableView* table=new QTableView();
        table->setModel(model);
        table->setSelectionBehavior(QAbstractItemView::SelectRows);
        table->setEditTriggers(QAbstractItemView::NoEditTriggers);
        layout->addWidget(table);
        sortWindow->show();
    }
}

void UI::undo_UI() {
    try {
        serv.undo();
        refreshCartiList();
        QMessageBox::information(this,"Succes","Undo a fost efectuat cu succes");
    }catch (ExceptieRepo&) {
        QMessageBox::critical(this,"Eroare","Nu se mai poate efectua undo");
    }
}

void UI::filtrare_tip1() {
    QWidget* tip1Window=new QWidget();
    tip1Window->setWindowTitle("Carti SF");
    tip1Window->resize(700,500);
    QVBoxLayout* layout=new QVBoxLayout(tip1Window);
    QStandardItemModel* model=new QStandardItemModel();
    model->setHorizontalHeaderLabels({"Titlu","Autor","Gen","An aparitie"});

    auto carti=serv.get_all();
    for (const auto& c:carti)
        if (c.get_gen()=="SF"){
        QList<QStandardItem*>row;
        row<<new QStandardItem(QString::fromStdString(c.get_titlu()));
        row<<new QStandardItem(QString::fromStdString(c.get_autor()));
        row<<new QStandardItem(QString::fromStdString(c.get_gen()));
        row<<new QStandardItem(QString::number(c.get_an_ap()));
        model->appendRow(row);
    }
    QTableView* tableView = new QTableView();
    tableView->setModel(model);
    tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
    tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);
    tableView->resize(700,500);

    layout->addWidget(tableView);
    tip1Window->show();
}

void UI::filtrare_tip2() {
    QWidget* tip1Window=new QWidget();
    tip1Window->setWindowTitle("Carti SF");
    tip1Window->resize(500,300);

    QVBoxLayout* layout=new QVBoxLayout(tip1Window);
    QStandardItemModel* model=new QStandardItemModel();
    model->setHorizontalHeaderLabels({"Titlu","Autor","Gen","An aparitie"});
    auto carti=serv.get_all();
    for (const auto& c:carti)
        if (c.get_gen()=="Realist"){
            QList<QStandardItem*>row;
            row<<new QStandardItem(QString::fromStdString(c.get_titlu()));
            row<<new QStandardItem(QString::fromStdString(c.get_autor()));
            row<<new QStandardItem(QString::fromStdString(c.get_gen()));
            row<<new QStandardItem(QString::number(c.get_an_ap()));
            model->appendRow(row);
        }
    QTableView* tableView = new QTableView;
    tableView->setModel(model);
    tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
    tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);

    layout->addWidget(tableView);
    tip1Window->show();
}

void UI::filtrare_tip3() {
    QWidget* tip1Window=new QWidget();
    tip1Window->setWindowTitle("Carti SF");
    tip1Window->resize(500,300);

    QVBoxLayout* layout=new QVBoxLayout(tip1Window);
    QStandardItemModel* model=new QStandardItemModel();
    model->setHorizontalHeaderLabels({"Titlu","Autor","Gen","An aparitie"});
    auto carti=serv.get_all();
    for (const auto& c:carti)
        if (c.get_gen()=="Politist"){
            QList<QStandardItem*>row;
            row<<new QStandardItem(QString::fromStdString(c.get_titlu()));
            row<<new QStandardItem(QString::fromStdString(c.get_autor()));
            row<<new QStandardItem(QString::fromStdString(c.get_gen()));
            row<<new QStandardItem(QString::number(c.get_an_ap()));
            model->appendRow(row);
        }
    QTableView* tableView = new QTableView;
    tableView->setModel(model);
    tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
    tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);

    layout->addWidget(tableView);
    tip1Window->show();
}

void UI::adaugare_cos_UI() {
    int an_ap;
    string titlu, autor, gen;
    cin.ignore();
    cout<<"Introduceti titlul cartii: ";
    getline(cin, titlu);
    cout<<"Introduceti autorul cartii: ";
    getline(cin, autor);
    cout<<"Introduceti genul cartii: ";
    getline(cin, gen);
    cout<<"Introduceti anul aparitiei cartii: ";
    cin>>an_ap;
    cin.ignore();
    try {
        serv.adaugare_cos(titlu, autor, gen, an_ap);
        cout<<"Cartea a fost adaugata cu succes in cosul de cumparaturi\n";
    }catch (const ExceptieRepo&) {
        cout<<"Nu exista aceasta carte in biclioteca\n";
    }
}

void UI::golire_cos_UI() {
    serv.golire_cos();
    cout<<"Cosul de cumparaturi a fost golit cu succes\n";
}

void UI::generare_UI() {
    int nr;
    cout<<"Introduceti numarul de elemente: ";
    cin>>nr;
    serv.generare_cos(nr);
    cout<<"Cosul de cumparaturi a fost generat cu succes\n";
}

void UI::export_UI() {
    string file;
    cout<<"Introduceti fisierul pentru export: ";
    cin.ignore();
    getline(cin,file);
    try {
        serv.export_cos(file);
        cout<<"Exportul a fost efectuat cu succes\n";
    }catch (const ExceptieRepo&) {
        cout<<"Eroare la deschiderea fisierului\n";
    }
}

/*void UI::run() {
    serv.adaugare("z","z","z",9999);
    serv.adaugare("c","c","c",3333);
    serv.adaugare("h","h","h",4444);
    while (true) {
        meniu();
        int op=8;
        cin>>op;
        try {
            switch (op) {
                case 0: {
                    meniu_cos();
                    int op2=0;
                    cin>>op2;
                    if (op2==1) {
                        adaugare_cos_UI();
                    }
                    if (op2==2) {
                        golire_cos_UI();
                    }
                    if (op2==3) {
                        generare_UI();
                    }
                    if (op2==4) {
                        afisare_UI(serv.get_cos());
                    }
                    if (op2==5) {
                        export_UI();
                    }
                    break;
                }
                case 1:
                    adaugare_UI();
                    break;
                case 2:
                    stergere_UI();
                    break;
                case 3:
                    modificare_UI();
                    break;
                case 4:
                    cautare_UI();
                    break;
                case 5:
                    filtrare_UI(serv.get_all());
                    break;
                case 6:
                    sortare_UI(serv.get_all());
                    break;
                case 7:
                    afisare_UI(serv.get_all());
                    break;
                case 8:
                    serv.undo();
                    break;
                case 9:
                    cout<<"Iesire...";
                    return;
                default:
                    cout<<"Nu ati introdus o optiune valida\n";
            }
            cout<<'\n';
        }
        catch (std::exception& exceptie) {
            cout<<&exceptie<<'\n';
        }
    }
}*/