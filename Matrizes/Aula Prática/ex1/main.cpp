#include "Matriz.h"
#include <bits/stdc++.h>
using namespace std;

int* prodMatVetor(Matriz *m, int *v){
    int *prod = new int[m->nl];
    for( int i = 0; i<(m->nl); i++){
        for(int j = 0; j < (m->nc); j++)
            prod[i] += m->get(i,j) * v[j];
    }
}

int main(){
    int lin, col, val;
    cin>>lin>>col;
    Matriz mat(lin, col);
    for(int i=0; i<lin; i++)
        for(int j=0; j<col; j++){
            cin>>val;
            mat.set(i,j,val);
        }
    //mat.imprime();
    //if(mat.verSimetria() == 1) cout<<"Simetrico\n";
    //else cout<<"Assimetrico\n";
    //mat.maior();
    Matriz * mattransp = mat.transp();
    mattransp->imprime();
    
    delete mattransp;
    return 0;
}