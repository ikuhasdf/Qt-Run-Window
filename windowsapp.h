#ifndef WINDOWSAPP_H
#define WINDOWSAPP_H

#include <QMainWindow>
#include <QProcess>
QT_BEGIN_NAMESPACE
namespace Ui {
class WindowsAPP;
}
QT_END_NAMESPACE

class WindowsAPP : public QMainWindow
{
    Q_OBJECT

public:
    WindowsAPP(QWidget *parent = nullptr);
    ~WindowsAPP();

private slots:
    void on_pushButton_clicked();

private:
    Ui::WindowsAPP *ui;
};
#endif // WINDOWSAPP_H
