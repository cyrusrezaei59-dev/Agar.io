//
// Created by mohammadhassan on 4/16/17.
//

#ifndef CLIENT_CLIENT_H
#define CLIENT_CLIENT_H
#include <QObject>


#include <QGraphicsRectItem>
#include <QGraphicsEllipseItem>
#include <QGraphicsView>
#include <QGraphicsScene>
#include <QMouseEvent>
#include <QPushButton>
#include <QLineEdit>
#include "HeaderFiles/ai.h"
#include "HeaderFiles/player.h"
#include "HeaderFiles/connection.h"



class agario: public QGraphicsView{
Q_OBJECT
public:
    agario();
    agar *agar1;
    agari *agari2;
   // conect *conect1;

public slots:
    void ai();
    void player();
    void makeConnection(QHostAddress *, quint16, QString *);
private:
    QPushButton *logi, *exit,*text;
    QLineEdit *user, *address, *port;

};



#endif //CLIENT_CLIENT_H
