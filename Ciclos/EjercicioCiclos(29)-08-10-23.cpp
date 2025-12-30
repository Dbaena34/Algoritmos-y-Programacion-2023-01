/*
Un ingeniero se encuentra monitoreando el comportamiento el consumo de potencia 
de una máquina, con el fin de determinar si existen fluctuaciones importantes en su 
consumo de energía. Para dicho proceso se realizan mediciones 3 veces al día y se 
calcula el promedio. Si el nivel de voltaje promedio de la máquina es mayor que el 
promedio del día anterior en más del 20%, se debe emitir una alerta al ingeniero. 
Haga  un  programa  que  le  permita  introducir  las  medidas  de  potencia,  calcular  el 
promedio, compararlo con el del día anterior y pregunte si desea introducir las medidas 
del siguiente día. 
*/

#include <iostream>
using namespace std;

int main() {
    int numeroDeMedidas = 3;
    double promedioAnterior = 0.0;

    while (true) {
        double suma = 0.0;
        
        cout << "Ingrese las " << numeroDeMedidas << " medidas de potencia del día:" << endl;
        for (int i = 0; i < numeroDeMedidas; i++) {
            double medida;
            cout << "Medida " << (i + 1) << ": ";
            cin >> medida;
            suma += medida;
        }

        double promedio = suma / numeroDeMedidas;

        if (promedio > (1.2 * promedioAnterior)) {
            cout << "¡Alerta! El promedio de potencia supera el promedio del día anterior en más del 20%." << endl;
        }

        cout << "¿Desea introducir las medidas del siguiente día? (S/N): ";
        char continuar;
        cin >> continuar;

        if (continuar != 'S' && continuar != 's') {
            break; // Termina el programa si no desea continuar.
        }

        promedioAnterior = promedio; // Actualizamos el promedio del día anterior.
    }

    return 0;
}
/*
En este programa, se inicia un bucle while para permitir que el usuario ingrese las medidas de potencia durante varios días. Cada día,
 se ingresan las medidas y se calcula el promedio. Si el promedio del día actual es mayor que el promedio del día anterior en más del 20%,
  se emite una alerta al ingeniero.
Después de procesar un día, el programa pregunta si se desean ingresar las medidas del siguiente día. Si el usuario no desea continuar,
 el programa se detiene; de lo contrario, se actualiza el promedio del día anterior con el promedio del día actual y continúa con el 
 siguiente día.
*/