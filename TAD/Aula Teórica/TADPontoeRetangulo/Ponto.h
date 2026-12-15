#ifndef PONTO_H
#define PONTO_H

class Ponto{
    private:
        float x;
        float y;
    public:
        Ponto();
        Ponto(float xx, float yy);
        ~Ponto();
        float getX();
        float getY();
        void setX(float xx);
        void setY(float yy);
        float dist(Ponto op);
};

#endif