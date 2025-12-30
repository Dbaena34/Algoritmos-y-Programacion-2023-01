/*
Haga un Menú que le permita al usuario elegir cual de los ejercicios desea resolver:
1. Una empresa de elementos electrónicos les permite a sus clientes tener crédito para realizar sus 
compras. Además, cada que se genera un crédito, se le cobran los intereses teniendo en cuenta el 
factorial de cantidad de créditos que posee con la empresa, es decir: 
Intereses=cantidad_de_creditos! 
Deuda total= monto_solicitado + Intereses
Sin embargo, si el cliente no ha comprado más de 5 elementos en crédito, la fórmula para calcular 
los intereses se realiza con la sumatoria de la cantidad de créditos al cuadrado. Por ejemplo, si el 
cliente tiene 3 créditos, los intereses serian igual a 12+22+32
Haga un programa que le permita al empresario generar un crédito nuevo, teniendo en cuenta la 
cantidad de elementos a comprar y el valor de estos. Además, que le diga el valor final de la deuda 
considerando las condiciones mencionadas. 
*/
#include <iostream>
using namespace std;

int main() {
    double cantidadDeCreditos, intereses = 0, retry = 1, montoSolicitado;
    int credito;

    cout << "Bienvenido a Electronicos la 49" << endl;

    while (retry == 1) {
        cout << "¿Deseas adquirir un crédito?" << endl;
        cout << "1. Si" << endl;
        cout << "2. No" << endl;
        cin >> credito;

        switch (credito) {
            case 1:
                do {
                    cout << "Ingrese la cantidad de elementos a comprar: ";
                    cin >> cantidadDeCreditos;
                    
                    while(cantidadDeCreditos <= 0)
                    {
                        cout << "Ingrese la cantidad de elementos a comprar: ";
                        cin >> cantidadDeCreditos;
                    }

                    cout << "Ingrese el valor total de los elementos: $";
                    cin >> montoSolicitado;

                    while(montoSolicitado <= 0)
                    {
                        cout << "Ingrese el valor total de los elementos: $";
                        cin >> montoSolicitado;
                    }

                    while (cantidadDeCreditos <= 5) {
                        for (int i = 1; i <= cantidadDeCreditos; i++) {
                            intereses += i * i;
                        }
                        cantidadDeCreditos = 0;
                    }

                    while (cantidadDeCreditos > 5) {
                        double factorial = 1;
                        for (int i = 1; i <= cantidadDeCreditos; i++) {
                            factorial *= i;
                        }
                        intereses = factorial;
                        cantidadDeCreditos = 0;
                    }

                    double deudaTotal = montoSolicitado + intereses;

                    cout << "Intereses a pagar: $" << intereses << endl;
                    cout << "Deuda total: $" << deudaTotal << endl;

                    cout << "¿Deseas sacar otro crédito?" << endl;
                    cout << "1. Si" << endl;
                    cout << "2. No" << endl;
                    cin >> retry;
                } while (retry == 1);
                break;

            default:
                cout << "Vuelve pronto" << endl;
                break;
        }
    }

    return 0;
}
