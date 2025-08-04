#include "tetris.h"
#include "ui_tetris.h"

tetris::tetris(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::tetris)
{
    ui->setupUi(this);
    ui->glass->glassInit();
}

tetris::~tetris()
{
    delete ui;
}


void tetris::on_about_triggered()
{
    QString text =
            "Тетрис\n"
            "Версия 0.01\n"
            "Автор: Морин В. С.";
    QMessageBox::about(this, "Информация", text);    
}
