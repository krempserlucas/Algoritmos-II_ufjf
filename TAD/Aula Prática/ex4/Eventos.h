#ifndef EVENTOS_H
#define EVENTOS_H
#include "Data.h";

class Eventos{
    private:
        int n;
        Data *dataInicio, *dataFim;
    public:
        Eventos(int nn);
        ~Eventos();
        void SetData (int i, Data dataInicial, Data dataFinal);
        void duracaoDias();
        void mesDiasAnos();
};

#endif