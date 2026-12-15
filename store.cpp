#include "store.h"
#include "ui_store.h"
#include "authwindow.h"
#include "global.h"

store::store(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::store)
{
    ui->setupUi(this);
    connect(ui->buy7500button, &QPushButton::clicked, this, &store::onBuy7500buttonClicked);
    connect(ui->buy1500button, &QPushButton::clicked, this, &store::onBuy1500buttonClicked);
    connect(ui->buy150button, &QPushButton::clicked, this, &store::onBuy150buttonClicked);
    ui->balancelabel->setText("Кристаллы: " + QString::number(crystals));
    connect(ui->backbutton, &QPushButton::clicked, this, &store::onBackbuttonClicked);
}

store::~store()
{
    delete ui;
}

void store::onBackbuttonClicked()
{
    authwindow *w = new authwindow();
    w->show();
    this->close();
}


void store::onBuy150buttonClicked()
{
    crystals += 150;
    ui->balancelabel->setText("Кристаллы: " + QString::number(crystals));
}


void store::onBuy1500buttonClicked()
{
    crystals += 1500;
    ui->balancelabel->setText("Кристаллы: " + QString::number(crystals));
}


void store::onBuy7500buttonClicked()
{
    crystals += 7500;
    ui->balancelabel->setText("Кристаллы: " + QString::number(crystals));
}

