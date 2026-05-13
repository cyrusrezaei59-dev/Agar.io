//
// Created by mohammadhassan on 4/18/17.
//

#ifndef SERVER_SERVER_H
#define SERVER_SERVER_H
#include <QUdpSocket>

class QTimer;
class QHostAddress;
class QDialog;
class QTcpSocket;
class QTcpServer;

class Server : public QObject {
    Q_OBJECT
public:
    Server(QHostAddress * = new QHostAddress("127.0.0.1"), quint16 = 8888);
private:
    QHostAddress *serverAddress ;
    quint16 serverPort;
    QTcpServer *server;
    void read(QTcpSocket *);
    QList<QTcpSocket *> * clients;
public slots:
    void read();
    void createConnection();
};

#endif //SERVER_SERVER_H
