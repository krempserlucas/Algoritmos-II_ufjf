#include <bits/stdc++.h>
#include "TriDiag.h"
using namespace std;

MatTD::MatTD(int ordem){
    n = ordem;
    int tam = 3*n - 2;
    vet = new int[tam];
}

MatTD::~MatTD(){
    delete[] vet;
}

int MatTD::detInd(int i, int j){
    int k = -2;
    if(i >= 0 && i < n && j >= 0 && j < n){
        if( i == j) k = i;
        else if(i - j == -1) k = n + i;
        else if(i - j == 1) k = 2*n-1 + j;
        else k = -1;
    }
    return k;
}

int MatTD::get(int i, int j){
    int k = detInd( i,  j);
    if(k == -1) return 0;
    else if(k == -2){
        cout<<"Indice Invalido\n";
        exit(1);
    }
    else return vet[k];
}

void MatTD::set(int i, int j, int val){
    int k = detInd(i, j);
    if (k >= 0) {
        vet[k] = val;
    } else if (k == -1) {
        if (val != 0) {
            cout << "Elemento fora das tres diagonais\n";
        }
    } else {
        cout << "Indice Invalido\n";
    }
}

