#ifndef MATDIAG_H
#define MATDIAG_H

class MatDiag {
    public:
        MatDiag(int ordem);
        ~MatDiag();
        float get(int i, int j);
        void set(int i, int j, float val);

    private:
        int n;
        float *vet;
        bool verifica(int i, int j);
};

#endif