#ifndef STORE_H
#define STORE_H

#include <QWidget>

namespace Ui {
class store;
}

class store : public QWidget
{
    Q_OBJECT

public:
    explicit store(QWidget *parent = nullptr);
    ~store();

private slots:
    void onBackbuttonClicked();

    void onBuy150buttonClicked();

    void onBuy1500buttonClicked();

    void onBuy7500buttonClicked();

private:
    Ui::store *ui;
    int buyClick = 0;
};

#endif // STORE_H
