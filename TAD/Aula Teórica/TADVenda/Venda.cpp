#include <bits/stdc++.h>
#include "Venda.h"
using namespace std;

Venda::Venda(int n){
    N = n;
    v = new float[N];
    for(int i=0; i<N; i++){
        cout << "Digite o valor do item=";
        float x;
        cin >> x;
        v[i] = x;
    }
}

Venda::~Venda(){
delete [] v;
}

float Venda::total(){
    float t=0;
    for(int i=0; i<N; i++) t+=v[i];
    return t;
}

float Venda::maiscaro(){
    int a=0;
    for(int i=1; i<N; i++)
        if(v[i] > v[a]) a = i;
    return v[a];
}