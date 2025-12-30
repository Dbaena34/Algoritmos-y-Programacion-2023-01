/*
Escriba un programa que lea tres numero y detrmine cual es el mayor
*/

#include<iostream>

using namespace std;

int main(){
    float n1,n2,n3;

    cout<<"\nDigite tres numeros: "<<endl;
    cin>>n1>>n2>>n3;

    if((n1>=n2) && (n1>=n3)){
        cout<<"\nEl Mayor es n1"<<endl;
    }
    else if((n2>=n1) && (n2>=n3)){
        cout<<"\nAEl mayor es n2: "<<n2<<endl;
    }
    else{
        cout<<"El mayor es n3: "<<n3<<endl;
    }

    return 0;
}