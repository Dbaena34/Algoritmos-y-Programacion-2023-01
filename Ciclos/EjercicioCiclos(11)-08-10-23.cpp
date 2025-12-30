//Desarrolle un algoritmo que permita calcular Promedio de N notas; finaliza cuando N = 0.

#include <iostream>

using namespace std;

int main() {
    int n,cantidadNotas = 0;; // Contador para llevar la cantidad de notas ingresadas.
    double suma = 0.0;  // Inicializamos la suma en 0.0 para el promedio. 

    cout << "Ingrese las notas (ingrese 0 para finalizar):" << endl;
    
    do {
        cout << "Nota " << (cantidadNotas + 1) << ": ";
        cin>>n;

        if(n != 0) 
        {
            suma += n; // Sumamos la nota a la suma.
            cantidadNotas++; // Incrementamos el contador.
        }
    } while (n != 0);

    if (cantidadNotas == 0) 
    {
        cout << "No se ingresaron notas válidas." << endl;
    } else 
    {
        double promedio = suma / cantidadNotas;
        cout << "El promedio de las " << cantidadNotas << " notas es: " << promedio << endl;
    }

    return 0;
}
/*
En este programa, primero solicitamos al usuario que ingrese las notas una por una, y el usuario puede ingresar 0 
para finalizar la entrada de notas. Utilizamos un bucle do-while para continuar ingresando notas hasta que se ingrese 0.

Mantemos una variable suma para acumular la suma de las notas y un contador cantidadNotas para llevar un registro de 
cuántas notas se han ingresado. Después de que el usuario ingrese 0 para finalizar, calculamos el promedio dividiendo 
la suma entre la cantidad de notas válidas y lo mostramos en la pantalla. Si no se ingresaron notas válidas 
(es decir, si cantidadNotas sigue siendo 0), se muestra un mensaje adecuado.
*/