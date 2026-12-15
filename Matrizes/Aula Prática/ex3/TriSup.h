#ifndef TRISUP_H
#define TRISUP_H

class MatTS{
    public:
        MatTS(int ordem);
        ~MatTS();
        float get(int i, int j);
        void set(int i, int j, float valor);
    private:
        int n; 
        float *vet; 
        bool verifica(int i, int j);
};

#endif