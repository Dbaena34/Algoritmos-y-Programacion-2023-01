/*
Un  ingeniero  se  encuentra  monitoreando  el  comportamiento  de  la  potencia  consumida  por N 
máquinas de una empresa, con el fin de determinar si existen fluctuaciones en su consumo de 
energía con  respecto  a  un  nivel  promedio  dado  por el  usuario. 
Para  dicho  proceso  se  realizan mediciones de potencia 3 veces al día para cada máquina y 
se emite una alerta cada que el nivel sea mayor que el promedio establecido. 
Al final de el día el programa debe decir la cantidad de alertas 
que fueron emitidas y dar la opción de iniciar un día nuevo
*/
#include <iostream>
using namespace std;

int main() {
    int n,alertas = 0, inicio=0; 
    double nivelProm; 
    inicio = 1;

    while (inicio==1) 
    {
    cout<<"Ingrese la cantidad de máquinas: ";
    cin>>n;

    cout<<"Ingrese el nivel promedio de consumo de potencia: ";
    cin>>nivelProm;
    
        for (int i = 1; i <= n; i++) 
        {
            double suma = 0.0;

            cout<< "Máquina " << i << ": Ingrese las 3 medidas de potencia del día:" << endl;
            for (int j = 1; j <= 3; j++) 
            {
                double medida;
                cout << "Medida " << j << ": ";
                cin >> medida;
                suma += medida;
            }

            double promedio = suma / 3;

            if (promedio > nivelProm) 
            {
                cout << "¡Alerta! El consumo de potencia de la máquina " << i << " supera el nivel promedio." << endl;
                alertas++;
            }
        }

        cout << "Fin del día. Se emitieron " << alertas << " alertas." << endl;
        alertas = 0; // Reiniciamos el contador de alertas.

        cout<<"¿Desea iniciar un nuevo día?: ";
        cout<<"1.Si";
        cout<<"2.No";
        cin>>inicio;
    }

    return 0;
}