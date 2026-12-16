#ifndef WARNING_H
#define WARNING_H

#include <QDialog>
#include <QEvent>

namespace Ui {
class warning;
}

class warning : public QDialog
{
    Q_OBJECT

public:
    explicit warning(QWidget *parent = nullptr);
    ~warning();

protected:
    bool eventFilter(QObject *obj, QEvent *event) override;

private slots:
    void on_okbutton_clicked();

    void on_nobutton_clicked();

private:
    Ui::warning *ui;
};

#endif // WARNING_H
