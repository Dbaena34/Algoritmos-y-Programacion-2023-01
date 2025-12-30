/*
 Haga un programa que tenga un ciclo con 70 iteraciones, dependiendo del rango en el 
que este la iteración realice la operación correspondiente.
a.    Entre 1 y 10: imprimir los números del 1 al 10
b.   Entre 11 y 20: imprimir los números del 1 al 10 elevados al cuadrado
c.    Entre 21 y 30: imprimir los números del 1 al 10 elevados al cubo
d.   Entre 31 y 40: imprimir la raíz cuadrada de los números del 1 al 10
e.   Entre 41 y 50: imprima la suma de los números 1+2+3+…+10
f.    Entre 51 y 60: imprima el factorial de los números del 1 al 10
g.   Entre 61 y 70: imprima el promedio de los números del 1 al 10
*/

#include <iostream>
#include <cmath>  // Para la función sqrt (raíz cuadrada) y factorial
using namespace std;

int main() {
    for (int i = 1; i <= 70; i++) {
        if (i >= 1 && i <= 10) {
            // Rango 1-10: Imprimir los números del 1 al 10
            cout << i << " ";
        } else if (i >= 11 && i <= 20) {
            // Rango 11-20: Imprimir los números del 1 al 10 elevados al cuadrado
            int cuadrado = i - 10;  // Ajustamos el número al rango 1-10
            cout << cuadrado * cuadrado << " ";
        } else if (i >= 21 && i <= 30) {
            // Rango 21-30: Imprimir los números del 1 al 10 elevados al cubo
            int cubo = i - 20;  // Ajustamos el número al rango 1-10
            cout << cubo * cubo * cubo << " ";
        } else if (i >= 31 && i <= 40) {
            // Rango 31-40: Imprimir la raíz cuadrada de los números del 1 al 10
            int raiz = i - 30;  // Ajustamos el número al rango 1-10
            cout << sqrt(raiz) << " ";
        } else if (i >= 41 && i <= 50) {
            // Rango 41-50: Imprimir la suma de los números del 1 al 10
            int suma = 0;
            for (int j = 1; j <= 10; j++) {
                suma += j;
            }
            cout << suma << " ";
        } else if (i >= 51 && i <= 60) {
            // Rango 51-60: Imprimir el factorial de los números del 1 al 10
            int factorial = 1;
            for (int j = 1; j <= 10; j++) {
                factorial *= j;
            }
            cout << factorial << " ";
        } else if (i >= 61 && i <= 70) {
            // Rango 61-70: Imprimir el promedio de los números del 1 al 10
            int suma = 0;
            for (int j = 1; j <= 10; j++) {
                suma += j;
            }
            double promedio = static_cast<double>(suma) / 10;
            cout << promedio << " ";
        }
    }

    cout << endl;

    return 0;
}
