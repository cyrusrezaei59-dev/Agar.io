//
// Created by mohammadhassan on 4/18/17.
//

#include<iostream>
#include "HeaderFiles/Server.h"
#include <QDialog>
#include <QTcpSocket>
#include <QTcpServer>
#include <QTimer>
#include <QSpinBox>
#include <iostream>
#include <QtWidgets/QLabel>
#include <QtWidgets/QHBoxLayout>
using namespace std;

Server::Server(QHostAddress *ServerAddress, quint16 ServerPort) :
        serverAddress(ServerAddress),
        serverPort(ServerPort)
{
    QWidget *windowServer = new QWidget;
    windowServer -> setWindowTitle("Server");

    clients = new QList<QTcpSocket *>();
    server = new QTcpServer(this);
    ServerAddress = new QHostAddress("127.0.0.1");
    ServerPort = 8888;
    server -> listen(*ServerAddress, ServerPort);
    QLabel *serverLabel = new QLabel(tr("Server starts"));
    connect(server, SIGNAL(newConnection()), this, SLOT(createConnection()));
    windowServer ->setFixedWidth((int)(500));
    windowServer ->setFixedHeight((int)(500));
    QHBoxLayout *serverBox= new QHBoxLayout;
    serverBox -> addWidget(serverLabel);
    windowServer -> setLayout(serverBox);
    windowServer -> show();
    cout<<":D";
}

void Server::createConnection(){

    QTcpSocket *client = server -> nextPendingConnection();
    connect(client, SIGNAL(readyRead()), this, SLOT(read()));
    clients -> append(client);
    std::cout<<clients->size()<<endl;
}

void Server::read() {
    for(int i = 0;i < clients->size();i ++)
        if(clients -> at(i) -> bytesAvailable() > 0)
            read(clients -> at(i));
}
void Server::read(QTcpSocket * client) {
    QByteArray data = client -> readAll();
    for(int j = 0;j < clients -> size();j ++)
        clients -> at(j) -> write(data);
}