#ifndef AUTHWINDOW_H
#define AUTHWINDOW_H

#include <QMainWindow>

namespace Ui {
class authwindow;
}

class authwindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit authwindow(QWidget *parent = nullptr);
    ~authwindow();

private slots:
    void onAuthbuttonClicked();

    void onStorebuttonClicked();

    void on_leavebutton_clicked();

private:
    Ui::authwindow *ui;
};

#endif // AUTHWINDOW_H
