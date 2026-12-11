#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include<QMainWindow>
#include<QWidget>

class QPushButton;
class QLineEdit;
class QTableView;

class MainWindow : public QMainWindow {
    Q_OBJECT
public:
    explicit MainWindow(QWidget *parent = nullptr);

    private slots:
    void handleButtonClick();

private:
    void setupUI();
    void setupConnections();
    QPushButton* m_button;
    QLineEdit* m_input;
    QTableView* m_table;
};

#endif //MAINWINDOW_H