/*
Haga un programa de flujo que permita leer 3 números diferentes y nos diga cuál es el 
mayor y cuál es el menor. 
Tenga en cuenta que si se ingresan números iguales se deben 
solicitar nuevamente
*/

#include <iostream>
using namespace std;

int main() {
    int n1, n2, n3;

    while(true){
        cout<<"Ingrese el primer número: ";
        cin>>n1;
        cout<<"Ingrese el segundo número (diferente al primero): ";
        cin>>n2;
        cout<<"Ingrese el tercer número (diferente a los dos anteriores): ";
        cin>>n3;

        if (n1 != n2 && n2 != n3 && n1 != n3) 
        {
            // Los tres números son diferentes, así que podemos continuar.
            int mayor = n1;
            int menor = n1;

            if (n2 > mayor) 
            {
                mayor = n2;
            } 
            else if (n2 < menor) 
            {
                menor = n2;
            }

            if (n3 > mayor) 
            {
                mayor = n3;
            } 
            else if (n3 < menor) 
            {
                menor = n3;
            }

            cout<<"El mayor número es: "<< mayor<<endl;
            cout<<"El menor número es: "<< menor<<endl;
            break;  // Salimos del ciclo
        } 
        else 
        {
            cout << "Los números deben ser diferentes. Por favor, ingréselos nuevamente." << endl;
        }
    }

    return 0;
}
