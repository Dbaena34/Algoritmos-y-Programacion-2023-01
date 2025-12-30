
/*
Haga un diagrama que reciba un numero Y. Si el número es menor de 10, debe 
multiplicar el número por 2, si el número es igual a 10, debe multiplicarlo por 3 y el 
número es mayor que 10 debe multiplicarlo por 4.
*/

#include<iostream>

using namespace std;

int main(){
    int n1,r;

    cout<<"\nBienvenido"<<endl;
    cout<<"\nPor Favor Ingrese un número: "<<endl;
    cin>>n1;

    if(n1 < 10)
            {
            r=n1*2;
             cout<<"\nEl número resultante es el: "<<r<<endl;   
            }
    else{
        if(n1==10){
            r=n1*3;
            cout<<"\nEl número resultante es el: "<<r<<endl;
        }
        else{
            r=n1*4;
            cout<<"\nEl número resultante es el: "<<r<<endl;
        }

    }
    cout<<"\nHasta la proxima, un placer ayudarte"<<endl;
    return 0;
} 