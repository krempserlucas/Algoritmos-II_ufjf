#include "Matriz.h"
#include <bits/stdc++.h>
using namespace std;

Matriz :: Matriz( int mm , int nn){
    nl = mm;
    nc = nn;
    vet = new int[nl*nc];
}

Matriz :: ~Matriz(){
    cout<<"Destruindo Matriz..\n";
    delete [] vet;
}

int Matriz :: detInd(int i, int j){
    if( i>=0 && i<nl && j>=0 && j<nc)
        return i*nc + j;
    else 
        return -1;
}

int Matriz :: get(int i, int j){
    int k = detInd(i,j);
    if( k != -1) 
        return vet[k];
    else{
        cout<<"Índice inválido\n";
        exit(1);
    }
}

void Matriz :: set(int i , int j, int v){
    int k = detInd(i, j);
    if( k!=-1) 
        vet[k] = v;
    else
        cout<<"Índice inválido\n";
}

void Matriz :: imprime(){
    for(int i = 0; i<nl; i++){
        for(int j = 0; j<nc; j++)
            cout<<vet[detInd(i,j)]<< " ";
        cout<<endl;
    }
}

bool Matriz :: verSimetria(){
    for(int i=0; i<nl; i++)
        for(int j = 0; j<nc; j++){
            int a = detInd(i,j);
            int b = detInd(j,i);
            if( vet[a] != vet[b])
                return false;
        }
    return true;
}

void Matriz :: maior(){
    int a = 0;
    for(int i=0; i<nl; i++)
        for(int j = 0; j<nc; j++){
            int k = detInd(i,j);
            if( vet[a] < vet[k] && k!=0)
                a = k;
        }
    cout<<vet[a]<<endl;
}

Matriz*  Matriz:: transp(){
    Matriz *t = new Matriz(nc, nl);
    for(int i=0; i<nl; i++)
        for(int j=0; j<nc; j++){
            int v = get(i,j);
            t->set(j,i,v);
        }
    return t;
}

