#include "glass.h"

Glass::Glass(QWidget *parent) : QWidget(parent)
{
    cur = new Figure(W);
}

Glass::~Glass()
{
    delete cur;
    delete next;
}

void Glass::glassInit()
{
    gameOn = false;
    score = 0;
    timerInterval = 0;

    m_glassArray.resize(m_rows);

    for (uint i = 0; i < m_rows; i++)
    {
        m_glassArray[i].resize(m_columns);
    }

    clearGlass();

    QSize size(m_columns * W + 1, m_rows * W + 1);
    setFixedSize(size);
}

void Glass::clearGlass()
{
    for (uint i = 0; i < m_rows; i++)
    {
        for (uint j = 0; j < m_columns; j++)
        {
            m_glassArray[i][j] = emptyCell;
        }
    }
}

void Glass::acceptColors(int i, int j)
{
    score++;
    emit setScore(score);
    //Добавляем квадратики фигурки в стакан
    for (uint k = 0; k < cur->size_fig(); k++)
    {
        qDebug() << "acceptColors";
        m_glassArray[i+k][j] = cur->get_color(k);
    }

    //генерируем новую фигурку (для этого достаточно поменять местами указатели cur и next
    std::swap(cur, next);

    //Настраиваем положение фигурок next и cur на соответствующем виджете (у next обнуляем индексы, а у cur устанавливаем).
    next->setPosition(0,0);
    cur->setPosition(0, m_columns / 2);

    //генерируем новые цвета в фигурке next
    next->makeRandomColors();

    //генерируем (эмитируем) сигнал, чтобы отрисовать в образце следующую фигурку
    emit signalChangePattern(next);
}

void Glass::paintEvent(QPaintEvent* event)
{
    QPainter painter(this);

    QPen myPen(Qt::black);
    myPen.setWidth(1);
    painter.setPen(myPen);

    for (uint r = 0; r < m_rows; r++)
    {
        for (uint c = 0; c < m_columns; c++)
        {
            //координаты каждой клетки
            int x = c * W;
            int y = r * W;

            QColor rectColor = m_glassArray[r][c];

            painter.fillRect(x, y, W, W, rectColor);
            painter.drawRect(x, y, W, W);
        }
    }

    if(gameOn)
    {
        cur->paintFigure(painter);
    }
}

void Glass::keyPressEvent(QKeyEvent *event)
{
    if(gameOn)  //Если «идет игра»
    {
        int k = event->key();
        switch(k)    //код нажатой клавиши
        {
        case Qt::Key_Left:  //если есть «куда», перемещаем фигурку влево
            if(cur->bottom_j() > 0 && m_glassArray[cur->bottom_i()][cur->bottom_j()-1] == emptyCell)
            {
                cur->moveLeft();
            }
            repaint();
            break;
        case Qt::Key_Right:
            if(cur->bottom_j() < (m_columns-1) && m_glassArray[cur->bottom_i()][cur->bottom_j()+1] == emptyCell)
            {
                cur->moveRight();
            }
            repaint();
            break;
        case Qt::Key_Up:    //циклически ”переливаем” цвета в фигурке снизу вверх
            cur->rotateColorsUp();
            repaint();
            break;
        case Qt::Key_Down:  //циклически ”переливаем” цвета в фигурке сверху вниз
            cur->rotateColorsDown();
            repaint();
            break;
        case Qt::Key_Space: //«роняем» фигурку
            while(cur->bottom_i() < m_rows-1 && m_glassArray[cur->bottom_i()+1][cur->bottom_j()] == emptyCell)
            {
                cur->moveDown();
            }
            acceptColors(cur->top_i(), cur->top_j());
            repaint();
            break;
        default:
            QWidget::keyPressEvent(event);
        }
    }
    else    //при нажатии любых других клавиш вызываем базовую обработку события
    {
        QWidget::keyPressEvent(event);  //предоставляем возможность базовому классу обработать событие
    }
}

void Glass::timerEvent(QTimerEvent *event)
{
    if(event->timerId() == idTimer)
    {
        if(cur->bottom_i() < m_rows-1 && m_glassArray[cur->bottom_i()+1][cur->bottom_j()] == emptyCell)
        {
            cur->moveDown();
            repaint();
        }

        if(cur->bottom_i() < m_rows-1 && m_glassArray[cur->bottom_i()+1][cur->bottom_j()] != emptyCell)
        {
            acceptColors(cur->top_i(), cur->top_j());
            repaint();
        }

        for (uint c = 0; c < m_columns; c++)
        {
            if(m_glassArray[0][c] != emptyCell)
            {
                gameOn = false;
                killTimer(idTimer);
                idTimer = 0;
                QMessageBox::information(this, "Game over!", QString("Game over...\nYour score: %1").arg(score));
            }
        }
    }
    else
    {
        QWidget::timerEvent(event);
    }
}

void Glass::slotNewGame()
{
    qDebug() << "slotNewGame() clicked!";

    if(idTimer)
    {
        killTimer(idTimer);
        idTimer = 0;
    }

    gameOn = true;

    score = 0;
    emit setScore(0);

    timerInterval = 1000;

    clearGlass();

    cur->setPosition(0, m_columns / 2);
    next = new Figure(W);

    emit signalChangePattern(next);

    repaint();

    idTimer = startTimer(timerInterval);

    setFocus();
}


