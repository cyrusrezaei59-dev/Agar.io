//////
////// Created by mohammadhassan on 4/16/17.
//////
////
//#include "HeaderFiles/Bullet‌.h"
#include "HeaderFiles/ai.h"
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

agari::agari() {

    scene=new QGraphicsScene( );
    setScene(scene);
    scene->setBackgroundBrush(QColor(230,230,230));
    scene->setSceneRect(-220,-220,500,500);


    ellipse=new QGraphicsEllipseItem;
    ellipse->setPen(QPen(Qt::lightGray));
    ellipse->setBrush(Qt::blue);
    ellipse->setRect(0,0,r,r);
    scene->addItem(ellipse);

    for (int i=0 ; i<20 ; i++) {
        randx=rand()%1000-400;
        randy=rand()%700-300;
        a[i][0]=randx;
        a[i][1]=randy;
    }
    seed1=new QGraphicsEllipseItem;
    seed1->setRect(a[0][0],a[0][1],10,10);
    seed1->setPen(QPen(Qt::lightGray));
    seed1->setBrush(Qt::darkYellow);
    scene->addItem(seed1);

    seed2=new QGraphicsEllipseItem;
    seed2->setRect(a[1][0],a[1][1],10,10);
    seed2->setPen(QPen(Qt::lightGray));
    seed2->setBrush(Qt::red);
    scene->addItem(seed2);

    seed3=new QGraphicsEllipseItem;
    seed3->setRect(a[2][0],a[2][1],10,10);
    seed3->setPen(QPen(Qt::lightGray));
    seed3->setBrush(Qt::black);
    scene->addItem(seed3);

    seed4=new QGraphicsEllipseItem;
    seed4->setRect(a[3][0],a[3][1],10,10);
    seed4->setPen(QPen(Qt::lightGray));
    seed4->setBrush(Qt::darkGreen);
    scene->addItem(seed4);

    seed5=new QGraphicsEllipseItem;
    seed5->setRect(a[4][0],a[4][1],10,10);
    seed5->setPen(QPen(Qt::lightGray));
    seed5->setBrush(QColor(128,0,0));
    scene->addItem(seed5);

    seed6=new QGraphicsEllipseItem;
    seed6->setRect(a[5][0],a[5][1],10,10);
    seed6->setPen(QPen(Qt::lightGray));
    seed6->setBrush(QColor(254, 92, 104));
    scene->addItem(seed6);

    seed7=new QGraphicsEllipseItem;
    seed7->setRect(a[6][0],a[6][1],10,10);
    seed7->setPen(QPen(Qt::lightGray));
    seed7->setBrush(QColor(244,64,196));
    scene->addItem(seed7);

    seed8=new QGraphicsEllipseItem;
    seed8->setRect(a[7][0],a[7][1],10,10);
    seed8->setPen(QPen(Qt::lightGray));
    seed8->setBrush(QColor(10, 255, 242));
    scene->addItem(seed8);

    seed9=new QGraphicsEllipseItem;
    seed9->setRect(a[8][0],a[8][1],10,10);
    seed9->setPen(QPen(Qt::lightGray));
    seed9->setBrush(QColor(213, 253, 0));
    scene->addItem(seed9);

    seed10=new QGraphicsEllipseItem;
    seed10->setRect(a[9][9],a[0][1],10,10);
    seed10->setPen(QPen(Qt::lightGray));
    seed10->setBrush(QColor(10, 250, 0));
    scene->addItem(seed10);


    show();
}
agari::~agari(){
    delete scene;
}

void agari::keyPressEvent(QKeyEvent *event1) {
    if(event1->key()==Qt::Key_Space){
        QTimer *timer = new QTimer();
        connect(timer, SIGNAL(timeout()), this, SLOT(move()));

        timer->start(7);
    }

}

void agari::move()
{
//    for (int i = 0; i <10 ; ++i) {
//        a[i][0]+=x;
//        a[i][1]+=y;
//    }
//    x=0;
//    y=0;

//    if(count==3) {
//        count=1;
//    }
//    if(m==0) {
        for (int j = 0; j < 10; ++j) {
            if (a[j][0] > x) {
                if ((a[j][0] - x )< mindisx) {
                    minx = a[j][0];
                }
            }
            if (a[j][0] < x) {
                if (x - a[j][0] < mindisx) {
                    minx = a[j][0];
                }
            }
            if (a[j][1] > y) {
                if ((a[j][1] - y) < mindisy) {
                    minx = a[j][1];
                }
            }
            if (a[j][1] < y) {
                if (y - a[j][1] < mindisy) {
                    minx = a[j][1];
                }
            }
        }
//    }
//
 //    midx/=10;
//    midy/=10;
    if(i==4){
        i++;
    }
    minx=a[i][0];
    miny=a[i][1];

    if (minx > x and miny > y) {
        seed1->moveBy(-1, -1);
        seed2->moveBy(-1, -1);
        seed3->moveBy(-1, -1);
        seed4->moveBy(-1, -1);
        seed5->moveBy(-1, -1);
        seed6->moveBy(-1, -1);
        seed7->moveBy(-1, -1);
        seed8->moveBy(-1, -1);
        seed9->moveBy(-1, -1);
        seed10->moveBy(-1, -1);
        x = x + 1;
        y = y + 1;
        m=1;
    }
    if (minx > x and miny <= y) {
        seed1->moveBy(-1, 1);
        seed2->moveBy(-1, 1);
        seed3->moveBy(-1, 1);
        seed4->moveBy(-1, 1);
        seed5->moveBy(-1, 1);
        seed6->moveBy(-1, 1);
        seed7->moveBy(-1, 1);
        seed8->moveBy(-1, 1);
        seed9->moveBy(-1, 1);
        seed10->moveBy(-1, 1);
        x = x + 1;
        y = y - 1;
        m=1;
    }
    if (minx <= x and miny > y) {
        seed1->moveBy(1, -1);
        seed2->moveBy(1, -1);
        seed3->moveBy(1, -1);
        seed4->moveBy(1, -1);
        seed5->moveBy(1, -1);
        seed6->moveBy(1, -1);
        seed7->moveBy(1, -1);
        seed8->moveBy(1, -1);
        seed9->moveBy(1, -1);
        seed10->moveBy(1, -1);
        x = x - 1;
        y = y + 1;
        m=1;
    }
    if (minx <= x and miny <= y) {
        seed1->moveBy(1, 1);
        seed2->moveBy(1, 1);
        seed3->moveBy(1, 1);
        seed4->moveBy(1, 1);
        seed5->moveBy(1, 1);
        seed6->moveBy(1, 1);
        seed7->moveBy(1, 1);
        seed8->moveBy(1, 1);
        seed9->moveBy(1, 1);
        seed10->moveBy(1, 1);
        x = x - 1;
        y = y - 1;
        m=1;
    }
    if(m==0){
        seed1->moveBy(10, 10);
        seed2->moveBy(10, 10);
        seed3->moveBy(10, 10);
        seed4->moveBy(10, 10);
        seed5->moveBy(10, 10);
        seed6->moveBy(10, 10);
        seed7->moveBy(10, 10);
        seed8->moveBy(10, 10);
        seed9->moveBy(10, 10);
        seed10->moveBy(10, 10);
        x = x - 10;
        y = y - 10;
    }
    m=0;
    if (ellipse->collidesWithItem(seed1)) {
        r = r + 2;
        ellipse->setRect(0, 0, r, r);
//            randx = rand() % 1000+i - 400;
//            randy = rand() % 700 - 300;
//            a[0][0] = randx;
//            a[0][1] = randy;
        seed1->setPos(a[0][0],a[0][1]);
        m=0;
        i += 1;
//            count++;
        if(i>=9){
            i=0;
        }
    }
    if (ellipse->collidesWithItem(seed2)) {
        r = r + 2;
        ellipse->setRect(0, 0, r, r);
//            randx = rand() % 1000+i - 400;
//            randy = rand() % 700 - 300;
//            a[1][0] = randx;
//            a[1][1] = randy;
        seed2->setPos(a[1][0],a[1][1]);
        m=0;
        i += 1;
//            count++;
        if(i>=9){
            i=0;
        }
    }
    if (ellipse->collidesWithItem(seed3)) {
        r = r + 2;
        ellipse->setRect(0, 0, r, r);
//            randx = rand() % 1000+i - 400;
//            randy = rand() % 700 - 300;
//            a[2][0] = randx;
//            a[2][1] = randy;
        seed3->setPos(a[2][0],a[2][1]);
        m=0;
        i += 1;
//            count++;
        if(i>=9){
            i=0;
        }
    }
    if (ellipse->collidesWithItem(seed4)) {
        r = r + 2;
        ellipse->setRect(0, 0, r, r);
//            randx = rand() % 1000+i - 400;
//            randy = rand() % 700 - 300;
//            a[3][0] = randx;
//            a[3][1] = randy;
        seed4->setPos(a[3][0],a[3][1]);
        m=0;
        i += 1;
//            count++;
        if(i>=9){
            i=0;
        }
    }
    if (ellipse->collidesWithItem(seed5)) {
        r = r + 2;
        ellipse->setRect(0, 0, r, r);
//            randx = rand() % 1000+i - 400;
//            randy = rand() % 700 - 300;
//            a[4][0] = randx;
//            a[4][1] = randy;
        seed5->setPos(a[4][0],a[4][1]);
        m=0;
        i += 1;
//            count++;
        if(i>=9){
            i=0;
        }
    }
    if (ellipse->collidesWithItem(seed6)) {
        r = r + 2;
        ellipse->setRect(0, 0, r, r);
//            randx = rand() % 1000+i - 400;
//            randy = rand() % 700 - 300;
//            a[5][0] = randx;
//            a[5][1] = randy;
        seed6->setPos(a[5][0],a[5][1]);
        m=0;
        i += 1;
//            count++;
        if(i>=9){
            i=0;
        }
    }
    if (ellipse->collidesWithItem(seed7)) {
        r = r + 2;
        ellipse->setRect(0, 0, r, r);
//            randx = rand() % 1000+i - 400;
//            randy = rand() % 700 - 300;
//            a[6][0] = randx;
//            a[6][1] = randy;
        seed7->setPos(a[6][0],a[6][1]);
        m=0;
        i += 1;
//            count++;
        if(i>=9){
            i=0;
        }
    }
    if (ellipse->collidesWithItem(seed8)) {
        r = r + 2;
        ellipse->setRect(0, 0, r, r);
//            randx = rand() % 1000+i - 400;
//            randy = rand() % 700 - 300;
//            a[7][0] = randx;
//            a[7][1] = randy;
        seed8->setPos(a[7][0],a[7][1]);
        m=0;
        i += 1;
//            count++;
        if(i>=9){
            i=0;
        }
    }
    if (ellipse->collidesWithItem(seed9)) {
        r = r + 2;
        ellipse->setRect(0, 0, r, r);
//            randx = rand() % 1000+i - 400;
//            randy = rand() % 700 - 300;
//            a[8][0] = randx;
//            a[8][1] = randy;
        seed9->setPos(a[8][0],a[8][1]);
        m=0;
        i += 1;
//            count++;
        if(i>=9){
            i=0;
        }
    }
    if (ellipse->collidesWithItem(seed10)) {
        r = r + 2;
        ellipse->setRect(0, 0, r, r);
//            randx = rand() % 1000+i - 400;
//            randy = rand() % 700 - 300;
//            a[9][0] = randx;
//            a[9][1] = randy;
        seed10->setPos(a[9][0],a[9][1]);
        m=0;
        i += 1;
//            count++;
        if(i>=9){
            i=0;
        }
    }
}