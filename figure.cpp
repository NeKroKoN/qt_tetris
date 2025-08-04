#include "figure.h"
#include <cstdlib>
//#include <ctime>
#include <QTime>

Figure::Figure(uint W)
{
    m_i = 0;
    m_j = 0;
    m_w = W;
    m_s = 3;

    m_colors.resize(m_s);

    makeRandomColors();
}

void Figure::setPosition(int row, int col)
{
    m_i = row;
    m_j = col;
}

void Figure::moveLeft()
{
    qDebug() << "moveLeft";
    m_j--;
}
void Figure::moveRight()
{
    qDebug() << "moveRight";
    m_j++;
}

void Figure::moveDown()
{
    qDebug() << "moveDown";
    m_i++;
}

uint Figure::top_i() const
{
    return m_i;
}

uint Figure::top_j() const
{
    return m_j;
}

uint Figure::bottom_i() const
{
    return m_i + 2;
}

uint Figure::bottom_j() const
{
    return m_j;
}

uint Figure::size_fig() const
{
    return m_s;
}

QColor Figure::get_color(uint i)
{
    return m_colors[i];
}

void Figure::rotateColorsUp()
{
    qDebug() << "rotateColorsUp";

    const int size = m_colors.size();

    QColor temp = m_colors[0];
    for(int i = 0; i < size - 1; i++)
    {
        m_colors[i] = m_colors[i + 1];
    }
    m_colors[size - 1] = temp;
}

void Figure::rotateColorsDown()
{
    qDebug() << "rotateColorsDown";

    QColor temp = m_colors[m_s - 1];
    for(int i = m_s - 1; i > 0; i--)
    {
        m_colors[i] = m_colors[i - 1];
    }
    m_colors[0] = temp;
}

void Figure::makeRandomColors()
{
    qint64 millis = QTime::currentTime().msecsSinceStartOfDay();
    srand(static_cast<unsigned int>(millis));

    const int colSize = presetColors.size();

    for(uint i = 0; i < m_s; i++)
    {
        m_colors[i] = QColor();
    }

    while(m_colors[0] == m_colors[1] && m_colors[1] == m_colors[2])
    {
        for(uint i = 0; i < m_s; i++)
        {
            qDebug() << "makeRandomColors" << i;
            m_colors[i] = presetColors[rand() % colSize];
        }
    }
}

void Figure::paintFigure(QPainter &painter)
{
    QPen myPen(Qt::black);
    myPen.setWidth(2);
    painter.setPen(myPen);

    const uint size = m_colors.size();

    for (uint k = 0; k < size; k++)
    {
        int col = m_j;
        int row = m_i + k;

        int x = col * m_w;
        int y = row * m_w;

        painter.fillRect(x, y, m_w, m_w, m_colors[k]);
        painter.drawRect(x, y, m_w, m_w);
    }
}







