/*
La sentencia if
    if(condicion){
        Instruccion 1;
    }
    else{
        Instruccion 2;

    }
*/
#include<iostream>

using namespace std;

int main(){
    int numero, numero2, dato = 5;

    cout<<"Digite Numero: "<<endl;
    cin>>numero;
    
    if(numero != dato){
        cout<<"\nEl numero no es 5"<<endl;
    }
    else{
        cout<<"\nEl numero es 5"<<endl;
    }

    cout<<"Digite otro Numero: "<<endl;
    cin>>numero2;

    if(numero2>dato){
        cout<<"'\nEl numero es mayor que 5"<<endl;
    }
    else{
        cout<<"\nEl Numero es menor que 5"<<endl;
    }

    return 0;
}