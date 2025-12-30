/*
Modificar el anterior para que permita sumar N números. El valor de N se debe leer 
previamente por teclado.
*/
#include <iostream>
using namespace std;

int main() {
    int n,total = 0;
    cout << "Ingrese el valor de N (cantidad de numeros a sumar): ";
    cin >> n;

    while(n<0){

        cout<<"Ingrese el valor de N (cantidad de numeros a sumar): ";
    }

    for (int i = 0;i < n; i++) {
        int numero;
        cout << "Ingrese un numero: ";
        cin >> numero;
        total += numero;
    }

    cout<<"La suma de los " << n << " numeros es: "<<total<<endl;

    return 0;
}
