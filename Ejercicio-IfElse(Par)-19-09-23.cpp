/*
Realice un programa que pida un numero y determine si es par o impar
*/

#include<iostream>

using namespace std;

int main(){
    int numero;

    cout<<"\nDigite un numero: "<<endl;
    cin>>numero;

    if(numero==0){
        cout<<"\nEl numero es cero "<<endl;
    }
    else if(numero%2==0){
        cout<<"\nEl numero es par "<<endl;
    }
    else{
        cout<<"\nEl numero es impar"<<endl;
    }
}