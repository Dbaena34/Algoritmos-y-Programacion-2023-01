/*
Haga un programa que le permita sumar 100 números leídos por teclado.
*/
#include <iostream>
using namespace std;

int main() {
    int total = 0; 

    for (int i = 0; i < 100; i++) {
        int numero;
        cout << "Ingrese un número: ";
        cin >> numero;
        total += numero;
    }
    
    cout << "La suma de los 100 números es: "<<total<<endl;

    return 0;
}


