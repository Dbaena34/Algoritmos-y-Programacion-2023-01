/*
Haga un programa que reciba un número y diga si es positivo o negativo
*/

#include<iostream>

using namespace std;

int main(){
    float n;

    cout<<"\nBienvenido"<<endl;
    cout<<"\nPor Favor Ingrese un número: "<<endl;
    cin>>n;

    if(n > 0)
            {
             cout<<"El número ingresado es positivo"<<endl;   
            }
    else{
        if(n==0){
        cout<<"El número ingresado es Cero "<<endl;
        }
        else{
            cout<<"El número ingresado es negativo"<<endl;
        }

    }
    cout<<"Hasta la proxima, un placer ayudarte"<<endl;
    return 0;
}