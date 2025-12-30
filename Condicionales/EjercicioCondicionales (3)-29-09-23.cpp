/*
Haga un diagrama que reciba un numero X y determine si es par o impar
*/

#include<iostream>

using namespace std;

int main(){
    int x;

    cout<<"\nBienvenido"<<endl;
    cout<<"\nPor favor ingrese un número: "<<endl;
    cin>>x;

    if(x%2==0)
            {
             cout<<"\nEl número es par: "<<x<<endl;
               
            }
    else{
        
        cout<<"\nEl número es impar: "<<x<<endl;

    }
    cout<<"\nHasta la proxima, un placer ayudarte"<<endl;
    return 0;
}