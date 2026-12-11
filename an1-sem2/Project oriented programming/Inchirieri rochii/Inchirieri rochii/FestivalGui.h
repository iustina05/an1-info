#pragma once
#include <QListWidget>
#include <QLineEdit>
#include <QMap>
#include "artist_service.h"
#include "artist.h"

class FestivalGUI : public QWidget {
    Q_OBJECT

    ArtistService& service;
    QListWidget* listWidget; //lista pentru afisarea artistilor nume-scena
    QLineEdit* codLine; //afisarea codului artistului selectat
    QLineEdit* genLine; //afisarea genului(muzical) artistului selectat
    QMap<QString, QString> stageDescriptions; //map pentru a afisa descrierea scenei

    void populateList(const std::vector<Artist>& lista);

public:
    FestivalGUI(ArtistService& srv, QWidget* parent = nullptr);

    private slots:
    void showDetails();
    //afisarea detaliilor artistului selectat
    void sortByName();
    //sortarea artistilor dupa nume
    void sortByStage();
    //sortarea artistilor dupa scena
    void unsorted();
    //afisarea artistilor nesortati
};
