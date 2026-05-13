//
// Created by mohammadhassan on 4/19/17.
//
#include "HeaderFiles/player.h"
#include <QGraphicsView>
#include <QGraphicsScene>
#include <stdlib.h>
#include <QGraphicsEllipseItem>
#include <QTimer>
#include <QPolygon>
#include <QColor>
#include <QGraphicsItem>
#include <QGraphicsScene>
#include <QBrush>
#include <QKeyEvent>
#include <QTransform>
#include <QGraphicsSceneMouseEvent>
#include <QDebug>

agar::agar(QString name) {

    scene=new QGraphicsScene( );
    setScene(scene);
    scene->setBackgroundBrush(QColor(230,230,230));
    scene->setSceneRect(-210,-210,500,500);
    scene->addText(name);

    ellipse1=new QGraphicsEllipseItem;
    ellipse1->setPen(QColor(230,230,230));
    ellipse1->setBrush(QColor(230,230,230));
    ellipse1->setRect(10,19,r2,r2);
    scene->addItem(ellipse1);

    ellipse=new QGraphicsEllipseItem;
    ellipse->setPen(QPen(Qt::lightGray));
    ellipse->setBrush(Qt::blue);
    ellipse->setRect(10,19,r1,r1);
    scene->addItem(ellipse);

//food in map
    for (int j = 0; j < 1000; ++j) {

        randx=rand()%5000-2000;
        randy=rand()%2000-900;

        randblue=rand()%255;
        randred=rand()%255;
        randgreen=rand()%255;

        seed1=new QGraphicsEllipseItem;
        seed1->setRect(randx,randy,10,10);
        seed1->setPen(QPen(Qt::lightGray));
        seed1->setBrush(QColor(randred,randgreen,randblue));
        list.append(seed1);
        scene->addItem(seed1);
    }
    show();
}

//close window
agar::~agar(){
    delete scene;
}

//get position of mouse and move that
void agar::mouseMoveEvent (QMouseEvent * event)
{
    setMouseTracking(true);
    if (event->MouseMove) {

        QTransform t;
        t.scale(1, 1);
        t.translate(-773, -437.5);
        QPoint pos = event->pos() * t;
        m1=pos.x();
        m2=pos.y();
    }
}

//start and move
void agar::keyPressEvent(QKeyEvent *event1){

    if(event1->key() == Qt::Key_Space) {
        QTimer *timer = new QTimer();
        connect(timer, SIGNAL(timeout()), this, SLOT(move()));
            timer->start(5);
    }
    //Cleave
    if(event1->key() == Qt::Key_C) {
        ellipse1=new QGraphicsEllipseItem;
        ellipse1->setPen(QPen(Qt::lightGray));
        ellipse1->setBrush(Qt::blue);
        ellipse1->setRect(10,19,r2,r2);
        scene->addItem(ellipse1);

        r1=r1-5;
        ellipse->setRect(10,19, r1, r1 );

        QTimer *timer = new QTimer();
        connect(timer, SIGNAL(timeout()), this, SLOT(move2()));

        timer->start(5);
    }
}
//move in map
void agar::move(){
    if (m1 > x and m2 > y ) {
        for (int j = 0; j < 1000; ++j) {
            list[j]->moveBy(-1,-1);
        }
        ellipse1->moveBy(-1,-1);

    }
    if (m1 > x and m2 < y ) {
        for (int j = 0; j < 1000; ++j) {
            list[j]->moveBy(-1,1);
        }
        ellipse1->moveBy(-1,1);
    }
    if (m1 < x and m2 > y ) {
        for (int j = 0; j < 1000; ++j) {
            list[j]->moveBy(1,-1);
        }
        ellipse1->moveBy(1,-1);
    }
    if (m1 < x and m2 < y ) {
        for (int j = 0; j < 1000; ++j) {
            list[j]->moveBy(1,1);
        }
        ellipse1->moveBy(1,1);
    }

    //eat seed and Grow up
    for (int k = 0; k < 1000; ++k) {
        if(ellipse->collidesWithItem(list[k])){
            r1= (float) (r1 + .2);
            ellipse->setRect(10,19, r1, r1 );
            randx=rand()%5000-2000;
            randy=rand()%2000-900;
            list[k]->setPos(randx,randy);
        }
    }
}

void agar::move2(){
    ellipse1->moveBy(1,0);
}
