#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QRandomGenerator>
#include <QMessageBox>
#include <QPixmap>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->pushButton, &QPushButton::clicked, this, &MainWindow::onPushButtonClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onPushButtonClicked()
{
    int chance = QRandomGenerator::global()->bounded(100);
        if (chance < 10){
            ui->labelname->setText("✩✩✩✩✩ ЛЕГЕНДАРКА");
            ui->labelimage->setPixmap(QPixmap(":/img/img/babka5.jpg"));
        }
        else if (chance < 40){
            ui->labelname->setText("✩✩✩✩ 'ЭПИИИИК'");
            ui->labelimage->setPixmap(QPixmap(":/img/img/kimchi5.jpg"));
        }
        else if (chance < 60){
            ui->labelname->setText("✩✩✩ 'мусор'");
            ui->labelimage->setPixmap(QPixmap(":/img/img/otmorozok3.jpg"));
        }
}

