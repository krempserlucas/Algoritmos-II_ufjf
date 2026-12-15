#ifndef MATRIZ_H
#define MATRIZ_H

class Matriz{
    private:
        int nl , nc;
        int *vet;
        int detInd(int i, int j);
    public:
        Matriz(int mm, int nn);
        ~Matriz();
        friend int* prodMatVetor(Matriz *m, int *v);
        void set( int i, int j, int v);
        int get(int i, int j);  

        void imprime();
        bool verSimetria();
        void maior();
        Matriz* transp();
};

#endif