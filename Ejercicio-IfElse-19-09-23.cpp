/*
Escriba un programa que lea dos numeros y determine cual de elloses el mayor
*/

#include<iostream>

using namespace std;

int main(){
    int n1,n2;

    cout<<"\nDigite dos numeros: "<<endl;
    cin>>n1>>n2;

    if(n1==n2){
        cout<<"\nAmbos son Iguales"<<endl;
    }
    else if(n1>n2){
        cout<<"\nAEl mayor es n1: "<<n1<<endl;
    }
    else{
        cout<<"El mayor es: "<<n2<<endl;
    }




    return 0;
}