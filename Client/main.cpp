#include <iostream>
#include <QApplication>
#include <HeaderFiles/Client.h>
using namespace std;

#include <QApplication>
#include <HeaderFiles/ai.h>
//#include "HeaderFiles/agario.h"
#include <QGraphicsScene>
#include <QGraphicsView>



int main(int argc, char *argv[]){
    QApplication a(argc, argv);

    agario win;

    return a.exec();
}
//SourceFiles/LoginMenu.cpp HeaderFiles/LoginMenu.h SourceFiles/Interface.cpp HeaderFiles/Interface.h