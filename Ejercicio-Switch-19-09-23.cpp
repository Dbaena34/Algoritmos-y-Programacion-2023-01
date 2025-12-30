/*La sentencia switch

    switch(expresion){
        case literal 1:
            conjunto de instrucciones;
            break;
        case literal 2:
            conjunto de instrucciones2;
            break;
        default:
            conjunto de instrucciones por defecto;
            break;
    }
*/
#include<iostream>

using namespace std;

int main(){
    int numero;

    cout<<"\nDigite un numero entre 1-5"<<endl;
    cin>>numero;

    switch(numero){
        case 1: cout<<"\nEs el numero 1"<<endl;
        break;
        case 2: cout<<"\nEs el numero 2"<<endl;
        break;
        case 3: cout<<"\nEs el numero 3"<<endl;
        break;
        case 4: cout<<"\nEs el numero 4"<<endl;
        break;
        default: cout<<"\nNo esta en el rango de 1-5"<<endl;
        break;

    }





    return 0;
}