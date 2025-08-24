#include "windowsapp.h"
#include "./ui_windowsapp.h"

WindowsAPP::WindowsAPP(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::WindowsAPP)
{
    ui->setupUi(this);
    connect(ui->lineEdit,SIGNAL(returnPressed()),this,SLOT(on_pushButton_clicked()));
}

WindowsAPP::~WindowsAPP()
{
    delete ui;
}

void WindowsAPP::on_pushButton_clicked()
{
    QString program = ui->lineEdit->text();
    QProcess *myProcess = new QProcess(this);
    myProcess->start(program);
}


