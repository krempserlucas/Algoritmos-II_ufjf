#include "Relogio.h"
#include <bits/stdc++.h>
using namespace std;

int Relogio::getHour(){
    return h;
}

int Relogio::getMin(){
    return m;
}

int Relogio::getSec(){
    return s;
}

Relogio::Relogio(int hh, int mm, int ss){
    setHour(hh);
    setMin(mm); 
    setSec(ss);
}

Relogio::~Relogio(){
    cout<<"Destruindo relógio\n";
}

void Relogio::setHour(int hh){
    h = 0;
    if(hh<0 && hh>11) cout<<"Digite uma hora válida\n";
    else h = hh;
}

void Relogio::setMin(int mm){
    m = 0;
    if(mm<0 && mm>59) cout<<"Digite uma minuto válido\n";
    else m = mm;
}

void Relogio::setSec(int ss){
    s = 0;
    if(ss<0 && ss>59) cout<<"Digite uma segundo válido\n";
    else s = ss;
}       

void Relogio::tique(){
    s++;
    if(s>=60){
        s=0;
        m++;
        if(m>=60){
            m=0;
            h++;
            if(h>=12)
                h=0;
        }
    }   
}