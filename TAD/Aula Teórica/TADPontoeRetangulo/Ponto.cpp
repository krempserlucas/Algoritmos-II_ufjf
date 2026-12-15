#include <bits/stdc++.h>
#include "Ponto.h"
using namespace std;

float Ponto::getX(){
    return x;
}
float Ponto::getY(){
    return y;
}

void Ponto::setX(float xx){
    x = xx;
}
void Ponto::setY(float yy){
    y = yy;
}

Ponto::Ponto(){
    setX(0);
    setY(0);
}
Ponto::Ponto(float xx, float yy){
    setX(xx);
    setY(yy);
}
Ponto::~Ponto(){
    cout<<"Destruindo ponto...\n";
}

float Ponto::dist(Ponto op){
    float dx = x - op.x;
    float dy = y - op.y;
    return sqrt(dx*dx + dy*dy);
}

