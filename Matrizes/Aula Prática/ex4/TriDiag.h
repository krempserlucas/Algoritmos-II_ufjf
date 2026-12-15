#ifndef TRISUP_H
#define TRISUP_H

class MatTD{
    public:
        MatTD(int ordem);
        ~MatTD();
        int get(int i, int j);
        void set(int i, int j, int val);
    private:
        int n; 
        int *vet; 
        int detInd(int i, int j);
};

#endif