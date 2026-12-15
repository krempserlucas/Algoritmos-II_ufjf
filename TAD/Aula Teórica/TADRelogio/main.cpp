#include <bits/stdc++.h>
#include "Relogio.h"
using namespace std;

int main()
{
Relogio r(10,59,58);
r.tique();
r.tique();
r.tique();
r.tique();
cout << "Hora certa: ";
cout << r.getHour() << ":"
<< r.getMin() << ":"
<< r.getSec() << "\n";
return 0;
}