/******************************************************************************

Calculadora para pago de recibos SAPASMA

*******************************************************************************/

#include <iostream>
using namespace std;

int main()
{
    float a, b, c, d;
    
    cout<<"Digite la cantidad de Domicilio 1: "; cin>>a;
    cout<<"Digite la cantidad de Domicilio 2: "; cin>>b;
    cout<<"Digite la cantidad de Domicilio 3: "; cin>>c;
    
    d=a+b+c;
    
    cout<<"La cantidad total es de: "<<d<<endl;

    getch();
    return 0;
}
