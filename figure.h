#ifndef FIGURE_H
#define FIGURE_H

#include <QVector>
#include <QColor>
#include <QPainter>
#include <QDebug>

class Figure
{
public:
    Figure(uint W);

    //установка позиции для фигуры
    void setPosition(int row, int col);

    //Методы изменения индексов верхней клетки фигуры
    void moveLeft();
    void moveRight();
    void moveDown();

    //Методы получения индексов верхней/нижней клеток
    uint top_i() const;
    uint top_j() const;
    uint bottom_i() const;
    uint bottom_j() const;

    //Метод получения размера фигуры
    uint size_fig() const;

    //Метод получения цвета отдельной клетки фигуры
    QColor get_color(uint i);

    //Циклическое перемещение цветов вниз/вверх
    enum colorDir{UP, DOWN};
    void rotateColorsUp();
    void rotateColorsDown();

    //Формирование случайным образом цветов
    QVector<QColor> presetColors{Qt::red, Qt::green, Qt::blue, Qt::yellow};
    void makeRandomColors();

    //Отрисовка фигуры, например:
    void paintFigure(QPainter& painter);

private:
    QVector<QColor> m_colors;   //цвета фигуры
    uint m_i;   //индекс строки
    uint m_j;   //индекс колонки
    uint m_w;   //размер клетки
    uint m_s;   //размер фигуры
};

#endif // FIGURE_H
