#include <bits/stdc++.h>
#include "Data.h"
using namespace std;

Data::Data(){
    setDay(1);
    setMonth(1);
    setYear(1900);
}

Data::Data(int d, int m, int a){
    setDay(d);
    setMonth(m);
    setYear(a);
}

void Data::setDay(int d){
    if(d>=1 && d<=31) dia = d;
    else dia = 1;
}

void Data::setMonth(int m){
    if(m>=1 && m<=12) mes = m;
    else mes = 1;
}

void Data::setYear(int a){
    if(a>0  ) ano = a;
    else ano = 1900;
}

int Data::dataToInt(){
    return dia + numDiasMes[mes-1] + (ano-1)*365;
}

Data Data::intToData(int num) {
    int a = (num - 1) / 365 + 1;
    num -= (a - 1) * 365;

    int m = 12; 
    for (int i = 1; i < 12; i++) { 
        if (numDiasMes[i] >= num) {
            m = i;
            break;
        }
    }

    int d = num - numDiasMes[m - 1];
    Data data(d, m, a);
    return data;
}

int Data::numDiasEntre2datas(Data d){
    return abs(dataToInt() - d.dataToInt());
}

int Data::comparar(Data d){
    if(d.dataToInt() >dataToInt()) return 1;
    else if(d.dataToInt() <dataToInt()) return -1;
    else return 0;
}

void Data::imprime(){
    cout<<dia<<"/"<<mes<<"/"<<ano<<endl;
}
