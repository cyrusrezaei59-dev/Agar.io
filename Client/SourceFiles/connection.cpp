//
// Created by mohammadhassan on 4/16/17.
//

//#include "HeaderFiles/connection.h"
//
//conect::conect(QHostAddress *serverAddress, quint16 serverPort) :
//        serverAddress(serverAddress),
//        serverPort(serverPort)
//{
//    socket = new QTcpSocket;
//    socket -> connectToHost(*serverAddress, serverPort);
//    connect(socket, SIGNAL(readyRead()), this, SLOT(getMessage()));
//
//}
//
//void conect::getMessage() {
//    QString message = socket -> readAll();
//    //emit newMessage(message);
//}
//
//void conect::sendMessage(QString message) {
//    QByteArray data = &message.toStdString()[0];
//    socket -> write(data);
//}
