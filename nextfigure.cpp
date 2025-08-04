#include "nextfigure.h"

NextFigure::NextFigure(QWidget *parent) : QWidget(parent)
{
    m_nextFigure = nullptr;
}

void NextFigure::paintEvent(QPaintEvent *event)
{
    QPainter painter(this);
    if(m_nextFigure)
    {
        m_nextFigure->paintFigure(painter);
    }
}

void NextFigure::slotChangePattern(Figure *pfig)
{
    if(pfig)
    {
        m_nextFigure = pfig;
        repaint();
    }
}
