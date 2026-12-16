#ifndef SHTRAF_H
#define SHTRAF_H

#include <QDialog>

namespace Ui {
class shtraf;
}

class shtraf : public QDialog
{
    Q_OBJECT

public:
    explicit shtraf(QWidget *parent = nullptr);
    ~shtraf();

private slots:
    void on_oksbutton_clicked();

private:
    Ui::shtraf *ui;
};

#endif // SHTRAF_H
