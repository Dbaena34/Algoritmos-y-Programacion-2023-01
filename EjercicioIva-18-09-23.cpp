#include<iostream>

using namespace std;

int main(){
    int n1, suma = 0, multiplicacion = 0;
    float n2 = 0.16;

    cout<<"\nIngrese Valor del producto "<<endl;
        cin>>n1;
    cout<<"\nPorcentaje del IVA 16% "<<endl;

    multiplicacion = n1 * n2;
    suma = n1 + multiplicacion;
    

    cout<<"\nValor Total a Pagar: "<<suma<<endl;

    

    return 0;
}