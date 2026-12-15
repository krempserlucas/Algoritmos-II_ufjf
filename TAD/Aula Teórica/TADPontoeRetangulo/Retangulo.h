#ifndef RETANGULO_H
#define RETANGULO_H
#include "Ponto.h"
class Retangulo{
    private:
        Ponto supL;
        Ponto infR;
    public:
    Retangulo();    
    Retangulo(float px1, float py1, float px2, float py2);
    Retangulo(Ponto *p1, Ponto *p2);
    ~Retangulo();
    float area();
    bool dentro(Ponto *p);
};

#endif