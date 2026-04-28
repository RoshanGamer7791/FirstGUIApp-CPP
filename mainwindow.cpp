#include "mainwindow.h"
#include "ui_mainwindow.h"

int click = 0;
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->setWindowTitle("Clicker App");
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    click++;
    ui->label->setText(QString::number(click));
}


void MainWindow::on_pushButton_2_clicked()
{
    click--;
    ui->label->setText(QString::number(click));
}

