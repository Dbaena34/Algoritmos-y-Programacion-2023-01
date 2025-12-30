/*
Una persona debe realizar un muestreo con N personas para determinar el promedio de peso de los 
niños, jóvenes, adultos y viejos que existen en su zona habitacional. Se determinan las categorías 
con base en la siguiente tabla:

CATEGORIA    EDAD

Niños       0 - 12
Jóvenes     13 - 29
Adultos     30 en adelante

Haga un programa que pida la cantidad de personas, presente el promedio del peso en cada grupo y 
teniendo en cuenta el total de personas ingresadas diga el porcentaje de personas en cada una de las 
categorías. 
*/
#include <iostream>
using namespace std;

int main() {
    int n, credito, retry = 1;
    double peso, peso_ninos = 0, peso_jovenes = 0, peso_adultos = 0;
    int ninos = 0, jovenes = 0, adultos = 0;

    while (retry == 1) {
        cout << "¿Bienvenido, ¿deseas realizar un cálculo hoy?" << endl;
        cout << "1. Si" << endl;
        cout << "2. No" << endl;
        cin >> credito;

        switch (credito) {
            case 1: 
                cout << "Ingrese la cantidad de personas: " ;
                cin >> n;
                int i = 0;

                while (i < n) 
                {
                    cout << "Ingrese el peso de la persona " << i + 1 << ": ";
                    cin >> peso;

                    while (i >= 0 && i <= 12) 
                    {
                        peso_ninos += peso;
                        ninos++;
                    } 
                    while (i >= 13 && i <= 29) 
                    {
                        peso_jovenes += peso;
                        jovenes++;
                    } 
                    while (i >= 30)
                    {
                        peso_adultos += peso;
                        adultos++;
                    }

                    i++;
                }
                break;

            default:
                cout << "Vuelve pronto" << endl;
                break;
        }

        double promedio_ninos = (ninos != 0) ? peso_ninos / ninos : 0;
        double promedio_jovenes = (jovenes != 0) ? peso_jovenes / jovenes : 0;
        double promedio_adultos = (adultos != 0) ? peso_adultos / adultos : 0;

        cout << "Promedio de peso de niños: " << promedio_ninos << " kg" << endl;
        cout << "Promedio de peso de jóvenes: " << promedio_jovenes << " kg" << endl;
        cout << "Promedio de peso de adultos: " << promedio_adultos << " kg" << endl;

        cout << "¿Deseas sacar otro crédito?" << endl;
        cout << "1. Si" << endl;
        cout << "2. No" << endl;
        cin >> retry;
    }

    return 0;
}



