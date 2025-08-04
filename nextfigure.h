#ifndef NEXTFIGURE_H
#define NEXTFIGURE_H

#include <QWidget>
#include <QPainter>
#include "figure.h"

class NextFigure : public QWidget
{
    Q_OBJECT
public:
    explicit NextFigure(QWidget *parent = nullptr);

protected:
    void paintEvent(QPaintEvent* event) override;

signals:

public slots:
    void slotChangePattern(Figure* pfig);

private:
    Figure* m_nextFigure;

};

#endif // NEXTFIGURE_H
