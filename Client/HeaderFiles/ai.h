//
// Created by mohammadhassan on 4/16/17.
//

#ifndef CLIENT_CHATWINDOW_H
#define CLIENT_CHATWINDOW_H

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



class agari: public QGraphicsView{
Q_OBJECT
public:
    agari();
   ~agari();

    float x=0,y=0,m1=0,m2=0,r=30;
    int randx=0,randy=0,a[20][2],i=0,mindisx=10000,mindisy=10000,minx=0,miny=0,m=0;
    void keyPressEvent(QKeyEvent *event1);


public slots:
    void move ();

private:
    QGraphicsScene *scene;
    QGraphicsEllipseItem *ellipse,*seed1,*seed2,*seed3,*seed4,*seed5,*seed6,*seed7,*seed8,*seed9,*seed10;
    QGraphicsEllipseItem *seedparent;
    QPolygon *p;

};


#endif//CLIENT_CHATWINDOW_H
