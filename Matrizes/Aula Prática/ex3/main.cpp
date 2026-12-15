#include <bits/stdc++.h>
#include "TriSup.h"
using namespace std;

int main() {
    int ordem = 4;
    MatTS matriz(ordem);

    float valor = 1.0;
    for (int i = 0; i < ordem; i++) {
        for (int j = i; j < ordem; j++) {
            matriz.set(i, j, valor);
            valor += 1.0;
        }
    }

    for (int i = 0; i < ordem; i++) {
        for (int j = 0; j < ordem; j++) {
            cout << setw(6) << fixed << setprecision(1) << matriz.get(i, j) << " ";
        }
        cout << endl;
    }

    return 0;
}