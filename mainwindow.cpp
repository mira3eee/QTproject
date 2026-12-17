#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "store.h"
#include "global.h"
#include "authwindow.h"
#include <QRandomGenerator>
#include <QPixmap>
#include <QMessageBox>
#include <QList>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->labelkrutka->setText("Осталось до гаранта: " + QString::number(krutka));
    ui->balancelabel->setText("Кристаллы: " + QString::number(crystals));
    connect(ui->wstorebutton, &QPushButton::clicked, this, &MainWindow::onWstorebuttonClicked);
    connect(ui->pushButton, &QPushButton::clicked, this, &MainWindow::onPushButtonClicked);
}
MainWindow::~MainWindow()
{
    delete ui;
}
struct Character{
    QString name;
    int rarity;
    QString image;
};
QList<Character> characters5 = {
    {"✩✩✩✩✩ Бабка", 5, ":/img/img/babka5.jpg"},
    };
QList<Character> characters4 = {
    {"✩✩✩✩ Кимчи", 4, ":/img/img/kimchi5.jpg"},
    {"✩✩✩✩ Флаттершай", 4, ":/img/img/flattershy5.jpg"},
    {"✩✩✩✩ КЩЬЬЬЬК", 4 , ":/img/img/cat5.jpg"},
};
QList<Character> characters3 = {
    {"✩✩✩ Отморозок", 3, ":/img/img/otmorozok3.jpg"},
    {"✩✩✩ Мощная бабка", 3, ":/img/img/babka3.jpg"},
    {"✩✩✩ Дотторе", 3, ":/img/img/Dottore4.jpg"},
};

void MainWindow::onPushButtonClicked()
{
    int price = 150;
    if (crystals < price){
        ui->labelname->setText("Ты нищий. Купи кристаллы");
        ui->labelimage->setPixmap(QPixmap(":/img/img/koshelek.jpg"));
        return;
    }
    crystals -= price;
    ui->balancelabel->setText("Кристаллы: " + QString::number(crystals));
    krutka--;
    garant++;
    ui->labelkrutka->setText("Осталось до гаранта: " + QString::number(krutka));
    int chance = QRandomGenerator::global()->bounded(90);

    Character drop;
    if (chance < 10 || garant >= 90){
        garant = 0;
        krutka = 90;
        drop = characters5[QRandomGenerator::global()->bounded(characters5.size())];
        }
        else if (chance < 40){
        drop = characters4[QRandomGenerator::global()->bounded(characters4.size())];
        }
        else {
        drop = characters3[QRandomGenerator::global()->bounded(characters3.size())];
        }
        ui->labelname->setText(drop.name);
        ui->labelimage->setPixmap(QPixmap(drop.image));
}
void MainWindow::onWstorebuttonClicked()
{
    store *w = new store();
    w->show();
    this->close();
}
void MainWindow::on_actionabout_QT_triggered()
{
    QMessageBox::aboutQt(this);
}
void MainWindow::on_backbutton_clicked()
{
    authwindow *w = new authwindow();
    w->show();
    this->close();
}

