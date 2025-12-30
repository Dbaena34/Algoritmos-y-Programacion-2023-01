/*
Elabore un programa el cual en su entrada estandar sean los dos catetos de un triangulo rectangulo, siendo la salida la hipotenusa
*/

#include<iostream>
#include<math.h>

using namespace std;

int main(){
    float Cateto1,Cateto2,Hipotenusa;

    cout<<"Digite el valor de cateto 1:"<<endl;
        cin>>Cateto1;
    cout<<"Digite el valor de cateto 2:"<<endl;
        cin>>Cateto2;

    Hipotenusa = sqrt(pow(Cateto1,2)+pow(Cateto2,2));

    cout.precision(2);
    cout<<"\nEl valor de la hipotenusa es: "<<Hipotenusa<<endl;




    return 0;
}