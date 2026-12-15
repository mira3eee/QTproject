#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "store.h"
#include "global.h"
#include <QRandomGenerator>
#include <QMessageBox>
#include <QPixmap>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->balancelabel->setText("Кристаллы: " + QString::number(crystals));
    connect(ui->wstorebutton, &QPushButton::clicked, this, &MainWindow::onWstorebuttonClicked);
    connect(ui->pushButton, &QPushButton::clicked, this, &MainWindow::onPushButtonClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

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

    int chance = QRandomGenerator::global()->bounded(100);
        if (chance < 10){
            ui->labelname->setText("✩✩✩✩✩ ЛЕГЕНДАРКА");
            ui->labelimage->setPixmap(QPixmap(":/img/img/babka5.jpg"));
        }
        else if (chance < 40){
            ui->labelname->setText("✩✩✩✩ 'ЭПИИИИК'");
            ui->labelimage->setPixmap(QPixmap(":/img/img/kimchi5.jpg"));
        }
        else {
            ui->labelname->setText("✩✩✩ 'мусор'");
            ui->labelimage->setPixmap(QPixmap(":/img/img/otmorozok3.jpg"));
        }
}


void MainWindow::onWstorebuttonClicked()
{
    store *w = new store();
    w->show();
    this->close();
}

