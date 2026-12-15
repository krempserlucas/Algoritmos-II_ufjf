#ifndef MATZ_H
#define MATZ_H

class MatZ{
    private:
        int n;
        int *vet;
        int detInd(int i, int j);
    public:
        MatZ(int nn);
        ~MatZ();
        int get(int i, int j);
        void set( int i, int j, int val);
};

#endif