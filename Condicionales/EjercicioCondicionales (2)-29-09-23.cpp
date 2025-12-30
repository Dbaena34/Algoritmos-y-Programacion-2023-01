/*
Haga un diagrama de flujo que permita leer 2 números diferentes y nos diga cuál es el 
mayor de los 2 números, cual es el menor o si son iguales.
*/

#include<iostream>

using namespace std;

int main(){
    float n1,n2;

    cout<<"\nBienvenido"<<endl;
    cout<<"\nPor Favor Ingrese dos números: "<<endl;
    cin>>n1>>n2;

    if(n1 > n2)
            {
             cout<<"\nEl número mayor es el: "<<n1<<endl;
             cout<<"\nEl número menor es el: "<<n2<<endl;   
            }
    else{
        if(n1==n2){
          cout<<"\nLos número ingresados son iguales "<<n2<<endl;
        }
        else{
            cout<<"\nEl número mayor es el: "<<n2<<endl;
            cout<<"\nEl número menor es el: "<<n1<<endl;
        }

    }
    cout<<"\nHasta la proxima, un placer ayudarte"<<endl;
    return 0;
}