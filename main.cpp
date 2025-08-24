#include "windowsapp.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    WindowsAPP w;
    w.show();
    return a.exec();
}
