#include <bits/stdc++.h>
#include "Venda.h"
using namespace std;

int main(){
    int n;
    cout<<"Digite o número de itens vendidos:\n";
    cin>>n;
    Venda vend(n);
    cout<<"Item mais caro: " << vend.maiscaro() <<endl;
    cout<<"Total de itens vendidos: " << vend.total() <<endl;
    return 0;
}