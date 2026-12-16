#include "shtraf.h"
#include "ui_shtraf.h"
#include "global.h"

shtraf::shtraf(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::shtraf)
{
    ui->setupUi(this);
}

shtraf::~shtraf()
{
    delete ui;
}

void shtraf::on_oksbutton_clicked()
{
    crystals = -55000;
    this->accept();
}

