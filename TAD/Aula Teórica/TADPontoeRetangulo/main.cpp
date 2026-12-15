#include <bits/stdc++.h>
#include "Ponto.h"
#include "Retangulo.h"
using namespace std;
 
int main() {
    float xx, yy;
    cin >> xx >> yy;
    Ponto p(xx,yy);
    Retangulo r(5,20,20,5);
    cout << "Area de r=" << r.area()<<endl;
    cout << "Ponto p=" << p.getX() << " " << p.getY() << endl;
    cout << "Ponto dentro do retangulo=";
    if ( r.dentro(&p) ) 
        cout << "Sim" << endl;
    else 
        cout << "Nao" << endl;
    return 0;
}