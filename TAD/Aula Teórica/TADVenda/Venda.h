#ifndef VENDA_H
#define VENDA_H

class Venda{
    private:
        int N;
        float *v;
    public:
        Venda(int n);
        ~Venda();
        float total();
        float maiscaro();

};

#endif