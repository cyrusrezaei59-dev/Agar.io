//
// Created by mohammadhassan on 4/16/17.
//

#include <HeaderFiles/Client.h>
#include "HeaderFiles/ai.h"
#include "HeaderFiles/player.h"
#include <HeaderFiles/Interface.h>
#include <HeaderFiles/connection.h>
#include <QHostAddress>
#include <HeaderFiles/player.h>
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
#include <QPushButton>
#include <QApplication>
#include <QMainWindow>
#include <QDesktopWidget>
#include <QLineEdit>
#include <QSpinBox>
#include <QLabel>
#include <QBoxLayout>
#include <QDialogButtonBox>
#include <QHostAddress>



agario::agario() {
    QRect rec = QApplication::desktop() -> screenGeometry();
    this -> setGeometry(rec.width() / 2 - 500 / 2, rec.height() / 2 - 500 / 2, 500, 500);
    exit = new QPushButton("Exit", this);
    logi = new QPushButton("ai", this);
    text = new QPushButton("play",this);
    QDialogButtonBox *buttonBox = new QDialogButtonBox;
    buttonBox -> addButton(exit, QDialogButtonBox::RejectRole);
    buttonBox -> addButton(logi, QDialogButtonBox::ActionRole);
    buttonBox -> addButton(text, QDialogButtonBox::ActionRole);

    user = new QLineEdit();
    QLabel *userlab = new QLabel("user:");
    QHBoxLayout *userBox = new QHBoxLayout;
    userBox -> addWidget(userlab);
    userBox -> addWidget(user);

    address = new QLineEdit("127.0.0.1");
    QLabel *addlab = new QLabel("ip:");
    QHBoxLayout *addBox = new QHBoxLayout;
    addBox -> addWidget(addlab);
    addBox -> addWidget(address);

    port = new QLineEdit("8888");
    QLabel *portlab = new QLabel("port:");
    QHBoxLayout *portBox = new QHBoxLayout;
    portBox -> addWidget(portlab);
    portBox -> addWidget(port);

    QVBoxLayout *mainLayout = new QVBoxLayout;
    mainLayout -> addLayout(userBox);
    mainLayout -> addLayout(addBox);
    mainLayout -> addLayout(portBox);
    mainLayout -> addWidget(buttonBox);


    mainLayout -> addWidget(buttonBox);

    setLayout(mainLayout);
    connect(exit, SIGNAL(clicked()), this, SLOT(close()));
    connect(logi, SIGNAL(clicked()), this, SLOT(ai()));
    connect(text, SIGNAL(clicked()), this, SLOT(player()));
    show();
}

void agario::player(){
    this->hide();
    agar1 = new agar(user->text());

}
void agario::ai() {
    this->hide();
    agari2 = new agari;

}
void agario::makeConnection(QHostAddress *serverAddress, quint16 port, QString *username) {
    //connection=new connection;
   // conect1 = new conect(serverAddress, port);
//    connect(interface -> chatWindow, SIGNAL(sendMessage(QString) ), connection, SLOT(sendMessage(QString)));
//    connection = new Connection(serverAddress, port);
//    connect(connection, SIGNAL(newMessage(QString) ), interface -> chatWindow, SLOT(getMessage(QString)));

}