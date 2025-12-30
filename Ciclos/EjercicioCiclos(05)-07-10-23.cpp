/*
Haga un programa de flujo que permita leer 2 números diferentes y nos diga cuál es el 
mayor de los 2 números. Tenga en cuenta que si se ingresan dos números iguales se 
deben solicitar nuevamente (En este ejercicio solo se usan ciclos para validar el valor de 
los numeros)
*/

#include <iostream>
using namespace std;

int main() {
    int n1,n2,retry;
    
    retry=1;

    while(retry==1){
        
        cout<<"Por favor, ingrese dos numeros: ";
        cin>>n1>>n2;

        while(n1==n2)
        {
            cout<<"Por favor, ingrese dos numeros diferentes: ";
            cin>>n1>>n2;
        } 

        if(n1>n2)
                {
                cout<<"Numero mayor: "<<n1<<endl;  
                }
        else
        { 
                cout<<"Numero Mayor:"<<n2<<endl;  
        }    
                
        cout << "Desea volver a iniciar?"<<endl;
        cout << "1.Si"<<endl;
        cout << "2.No"<<endl;
        cin>>retry;
    }

    cout<<"Gracias por utilizar nuestros servicios"<<endl;
    return 0;
}

