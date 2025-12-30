/*
Hacer un programa de flujo que permita sumar los N primeros impares
*/
#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Ingrese el valor de n (cantidad de numeros impares a sumar): ";
    cin >> n;

    int total = 0;
    int numero = 1;  // Empezamos con el primer número impar (1)

    for (int i = 0; i < n; i++) {
        total += numero;
        numero += 2;  // Sumamos 2 para obtener el siguiente número impar
    }

    cout << "La suma de los primeros " <<n<< " números impares es: " <<total<< endl;

    return 0;
}
