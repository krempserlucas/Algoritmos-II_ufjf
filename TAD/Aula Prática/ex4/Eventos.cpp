#include <bits/stdc++.h>
#include "Eventos.h"
using namespace std;

Eventos::Eventos(int nn){
        n = nn;
        dataInicio = new Data[n];
        dataFim = new Data[n];
}

Eventos::~Eventos(){
        delete [] dataInicio;
        delete [] dataFim;
}

void Eventos::duracaoDias(){
    for(int i = 0; i< n; i++)
        cout<<dataInicio[i].numDiasEntre2datas(dataFim[i])<<endl; 
}

void Eventos::mesDiasAnos(){
   
}

