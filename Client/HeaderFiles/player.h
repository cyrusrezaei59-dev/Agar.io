//
// Created by mohammadhassan on 4/19/17.
//

#ifndef CLIENT_CONNECTION_H
#define CLIENT_CONNECTION_H
#include <QObject>
#include <QHostAddress>
#include <QObject>
#include <QHostAddress>
#include <QtNetwork/QTcpSocket>
#include <QGraphicsRectItem>
#include <QGraphicsEllipseItem>
#include <QGraphicsView>
#include <QGraphicsScene>
#include <QMouseEvent>
#include <QObject>



class agar: public QGraphicsView{
Q_OBJECT
public:
    agar(QString);
    ~agar();

    float x=0,y=0,m1=0,m2=0,r1=30,r2=10;
    int randx=0,randy=0,a[10][2],x1=10,y1=19,chop=0,i=0;
    int randred=0,randblue=0,randgreen=0;
    void mouseMoveEvent (QMouseEvent * event);
    void keyPressEvent(QKeyEvent *event1);

    QGraphicsScene *scene;
    QGraphicsEllipseItem *ellipse,*ellipse1,*seed1,*seed2,*seed3,*seed4,*seed5,*seed6,*seed7,*seed8,*seed9,*seed10;
    QList<QGraphicsItem*> list;

public slots:
    void move();
    void move2();

};


#endif //CLIENT_CONNECTION_H
