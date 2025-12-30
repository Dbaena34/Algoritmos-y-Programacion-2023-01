/*
En un invernadero se desea saber al final de cada día si es necesario regar las plantas durante la 
noche. Esta decisión se toma con base en la temperatura promedio que se tuvo durante el día. Para 
tal fin, el invernadero cuenta con un sensor de temperatura que le permite al usuario hacer N 
registros. 
Haga un programa que le permita al usuario ingresar a la cantidad de temperaturas N que desea 
registrar durante el día, el valor de temperatura umbral o de referencia, calcule el promedio de 
temperatura del día y si ese promedio es superior al valor de temperatura de referencia le de un 
mensaje  al  usuario  para  que  sepa  que  debe  regar  las  plantas  en  la  noche.  Adicionalmente, el 
programa debe indicar cual fue el valor mas alto de temperatura registrado durante el día y dar la 
opción de iniciar un día nuevo.
 */

#include <iostream>
using namespace std;

int main() {
    int n, continuar; // Cantidad de registros de temperatura
    double temperaturaRef, suma = 0.0, temperaturaMax = -273.15, promedio = suma / n;

do{
    cout<<"Ingrese la cantidad de registros de temperatura: ";
    cin>>n;

    cout<<"Ingrese la temperatura de referencia (en grados Celsius): ";
    cin>>temperaturaRef;

    for (int i = 1; i <= n; i++) 
    {
        double temperatura;
        cout<<"Registro " << i << ": ";
        cin>> temperatura;
        suma += temperatura;

        if (temperatura > temperaturaMax) 
        {
            temperaturaMax = temperatura;
        }
    }
    cout << "El promedio de temperatura del día es: " << promedio << " grados Celsius." << endl;

    if (promedio > temperaturaRef) 
    {
        cout << "¡Alerta! Debe regar las plantas en la noche." << endl;
    } 
    else 
    {
        cout << "No es necesario regar las plantas en la noche." << endl;
    }

    cout << "La temperatura máxima registrada durante el día fue: " << temperaturaMax << " grados Celsius." << endl;

    cout<<"¿Desea iniciar un nuevo día?: ";
    cout<<"1.Si";
    cout<<"2.No";        
    
    cin>>continuar;

    if (continuar == 1) 
    {
        suma = 0.0;
        temperaturaMax = -273.15;
    }
}while(continuar==1);
    return 0;
}
