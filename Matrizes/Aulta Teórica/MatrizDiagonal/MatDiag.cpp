#include <bits/stdc++.h>
#include "MatDiag.h"
using namespace std;

MatDiag::MatDiag(int ordem) {
    n = ordem;
    vet = new float[n]; // Armazena apenas os n elementos da diagonal
}

MatDiag::~MatDiag() {
    delete[] vet;
}

bool MatDiag::verifica(int i, int j) {
    return (i >= 0 && i < n && j >= 0 && j < n);
}

float MatDiag::get(int i, int j) {
    if (verifica(i, j)) {
        if (i == j) {
            return vet[i]; // Mapeamento direto: posição (i, i) -> vet[i]
        } else {
            return 0.0;
        }
    } else {
        cout << "Erro: indice invalido\n";
        exit(1);
    }
}

void MatDiag::set(int i, int j, float val) {
    if (verifica(i, j)) {
        if (i == j) {
            vet[i] = val;
        } else if (val != 0.0) {
            cout << "Elemento fora da diagonal principal\n";
        }
    } else {
        cout << "Erro: indices invalidos\n";
    }
}