#include "authwindow.h"
#include "ui_authwindow.h"
#include "mainwindow.h"
#include "store.h"
#include "warning.h"

authwindow::authwindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::authwindow)
{
    ui->setupUi(this);
    connect(ui->storebutton, &QPushButton::clicked, this, &authwindow::onStorebuttonClicked);
    connect(ui->authbutton, &QPushButton::clicked, this, &authwindow::onAuthbuttonClicked);
}

authwindow::~authwindow()
{
    delete ui;
}

void authwindow::onAuthbuttonClicked()
{
    MainWindow *w = new MainWindow();
    w->show();
    this->close();
}


void authwindow::onStorebuttonClicked()
{
    store *w = new store();
    w->show();
    this->close();
}


void authwindow::on_leavebutton_clicked()
{
    warning *w = new warning();
    w->show();
}

