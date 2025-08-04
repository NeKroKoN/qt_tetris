#ifndef GLASS_H
#define GLASS_H

#define emptyCell QColor(220,220,220)   //цвет пустой клетки - серый

#include <QWidget>
#include <QPainter>
#include <QDebug>
#include <QKeyEvent>
#include <QMessageBox>
#include "figure.h"

class Glass : public QWidget
{
    Q_OBJECT
    Q_PROPERTY(unsigned int rows READ rows WRITE setRows)           //задание строк
    Q_PROPERTY(unsigned int columns READ columns WRITE setColumns)  //задание колонок

public:
    explicit Glass(QWidget *parent = nullptr);  //конструктор стакана
    ~Glass();   //деструктор стакана

    static const uint W = 20;   //размер клетки

    unsigned int rows() const   //геттер строк
    {
        return m_rows;
    }

    unsigned int columns() const    //геттер колонок
    {
        return m_columns;
    }

    void glassInit();   //метод инициализации размера стакана
    void clearGlass();  //метод очистки стакана
    void acceptColors(int i, int j);
    void paintEvent(QPaintEvent* event) override;    //отрисовка стакана

protected:
    void keyPressEvent(QKeyEvent* event) override;
    void timerEvent(QTimerEvent* event) override;

signals:
    void signalChangePattern(Figure* pnext);
    void setScore(int);

public slots:

    void slotNewGame();

    void setRows(unsigned int arg)     //сеттер строк
    {
        m_rows = arg;
    }

    void setColumns(unsigned int arg)   //сеттер колонок
    {
        m_columns = arg;
    }

private:
    unsigned int m_rows;    //строки
    unsigned int m_columns; //колонки

    QVector<QVector<QColor>> m_glassArray;  //информация о содержимом стакана

    bool gameOn;        //признак "играем"
    uint score;         //текущий счет
    uint timerInterval; //интервал времени падения фигуры

    Figure* cur;
    Figure* next;

    int idTimer;

};

#endif // GLASS_H
