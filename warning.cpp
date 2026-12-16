#include "warning.h"
#include "ui_warning.h"
#include "global.h"
#include "shtraf.h"
#include "QRandomGenerator"

warning::warning(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::warning)
{
    ui->setupUi(this);
    ui->nobutton->installEventFilter(this);
}

warning::~warning()
{
    delete ui;
}

void warning::on_okbutton_clicked()
{
    crystals = -15000;
    this->accept();
}


bool warning::eventFilter(QObject *obj, QEvent *event)
{
    if (obj == ui->nobutton && event->type() == QEvent::Enter){
        int maxX = qMax(1,this->width() - ui->nobutton->width());
        int maxY = qMax(1,this->height() - ui->nobutton->height());

        int newX = QRandomGenerator::global()->bounded(maxX);
        int newY = QRandomGenerator::global()->bounded(maxY);
        ui->nobutton->move(newX, newY);
        return true;
    }
    return QDialog::eventFilter(obj, event);
}


void warning::on_nobutton_clicked()
{
    shtraf *w = new shtraf();
    w->show();
    this->close();
}

