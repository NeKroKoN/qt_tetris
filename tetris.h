#ifndef TETRIS_H
#define TETRIS_H

#include <QMainWindow>
#include <QMessageBox>

QT_BEGIN_NAMESPACE
namespace Ui { class tetris; }
QT_END_NAMESPACE

class tetris : public QMainWindow
{
    Q_OBJECT

public:
    tetris(QWidget *parent = nullptr);
    ~tetris();

private slots:
    void on_about_triggered();

private:
    Ui::tetris *ui;
};
#endif // TETRIS_H
