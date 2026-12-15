#include <bits/stdc++.h>
#include "TriSup.h"
using namespace std;

MatTS::MatTS(int ordem)
{
    n = ordem;
    int tam = n * (n + 1) / 2;
    vet = new float[tam];
}

MatTS::~MatTS()
{
    delete[] vet;
}

bool MatTS::verifica(int i, int j)
{
    if (i >= 0 && i < n && j >= 0 && j < n)
        return true;
    else
        return false;
}

float MatTS::get(int i, int j)
{
    if (verifica(i, j)){
        if (i <= j){
            int k = j * (j + 1) / 2 + i;
            return vet[k];
        }
        else
            return 0.0;
    }
    else
        cout << "Erro: indice invalido\n";
    exit(1);
}

void MatTS::set(int i, int j, float val)
{
    if (verifica(i, j)){
        if (i <= j){
            int k = j * (j + 1) / 2 + i;
            vet[k] = val;
        }
        else if (val != 0.0)
            cout << "Elemento fora da parte "
                 << "triangular superior\n";
    }
    else    
        cout << "Erro: indices invalidos\n";
}