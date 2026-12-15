#include <bits/stdc++.h>
#include "Retangulo.h"
#include "Ponto.h"
using namespace std;

Retangulo::Retangulo(){
    //supL.setX(0); supL.setY(0);
    //infR.setX(0); infR.setY(0);
    //ou
    supL = Ponto(0.0, 0.0);
    infR = Ponto(0.0, 0.0);
}
Retangulo::Retangulo(float px1, float py1, float px2, float py2){
    supL.setX(px1); supL.setY(py1);
    infR.setX(px2); infR.setY(py2);
    //ou
    //supL = Ponto(px1, py1);
    //infR = Ponto(px2, py2);
}
Retangulo::Retangulo(Ponto *p1, Ponto *p2){
    //supL.setX( p1.getX() );
    //supL.setY( p1.getY() );
    //infR.setX( p2.getX() );
    //infR.setY( p2.getY() );
    //ou
    supL = Ponto( p1->getX(), p1->getY());
    infR = Ponto( p2->getX(), p2->getY());
}

Retangulo :: ~Retangulo(){
    cout<<"Destruindo retangulo...\n";
}

float Retangulo :: area(){
    float largura = infR.getX() - supL.getX();
    float altura = supL.getY() - infR.getY();
    return largura*altura;
}

bool Retangulo::dentro(Ponto *p){
    bool condA = (supL.getX() <= p->getX() && p->getX() <= infR.getX());
    bool condB = (supL.getY() >= p->getY() && p->getY() >= infR.getY());

    if(condA && condB)
        return true;
    else
        return false;
}