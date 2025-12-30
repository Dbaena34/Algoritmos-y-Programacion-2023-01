/*
Disponemos de una máquina que puede dar vueltas con 5 tipos de monedas distintas: 
100, 50, 25, 5 y 1 pesos. Realizar un programa que dados el precio del artículo y la 
cantidad entregada por el consumidor nos indique la vuelta a entregar empleando el 
menor número posible de monedas.
*/
#include <iostream>
using namespace std;

int main() {
    int precio, cantidadEntregada, vuelta = cantidadEntregada - precio;  // Calculamos la cantidad de vuelta.;

    cout << "Ingrese el precio del artículo en pesos: ";
    cin >> precio;

    cout << "Ingrese la cantidad entregada por el consumidor en pesos: ";
    cin >> cantidadEntregada;

    
    if (vuelta < 0) 
    {
        cout << "La cantidad entregada es insuficiente. Faltan " << -vuelta << " pesos." << endl;
    } 
    else if (vuelta == 0) 
    {
        cout << "No se debe entregar vuelta." << endl;
    }
     else {
        int monedas100 = vuelta / 100;
        vuelta %= 100;
        /*
        En esta secuencia de comandos, estamos calculando cuántas monedas de 100 pesos son necesarias para completar la vuelta, 
        y luego actualizamos el valor de vuelta para contener el valor restante después de tomar esas monedas de 100 pesos.
        
            int monedas100 = vuelta / 100;: Esta línea calcula cuántas monedas de 100 pesos son necesarias para cubrir la vuelta. 
            La operación / realiza una división entera, lo que significa que obtendrás el cociente de la división, es decir, 
            cuántas monedas de 100 pesos caben en la vuelta. El resultado se almacena en la variable monedas100, que representa la 
            cantidad de monedas de 100 pesos necesarias.

            vuelta %= 100;: Esta línea actualiza el valor de vuelta tomando el residuo de la división por 100. 
            El residuo es la cantidad que queda después de haber tomado todas las monedas de 100 pesos necesarias. 
            Esto significa que vuelta ahora contiene el valor restante de la vuelta después de haber restado las monedas de 100 pesos.

            El mismo enfoque se utiliza para calcular la cantidad de monedas de otras denominaciones (50, 25, 5, 1) en las siguientes líneas de código. En cada paso, calculamos cuántas monedas de una denominación son necesarias, actualizamos vuelta para reflejar el valor restante y luego continuamos con la siguiente denominación. Al final, el programa muestra la cantidad de monedas de cada denominación necesarias para completar la vuelta.
        */
        int monedas50 = vuelta / 50;
        vuelta %= 50;
        
        int monedas25 = vuelta / 25;
        vuelta %= 25;

        int monedas5 = vuelta / 5;
        vuelta %= 5;

        int monedas1 = vuelta;

        cout << "Vuelta a entregar:" << endl;
        cout << "Monedas de 100 pesos: " << monedas100 << endl;
        cout << "Monedas de 50 pesos: " << monedas50 << endl;
        cout << "Monedas de 25 pesos: " << monedas25 << endl;
        cout << "Monedas de 5 pesos: " << monedas5 << endl;
        cout << "Monedas de 1 peso: " << monedas1 << endl;
    }

    return 0;
}
/*
En este programa, se le pide al usuario que ingrese el precio del artículo y la cantidad entregada por el consumidor en pesos. 
Luego, se calcula la cantidad de vuelta restando el precio de la cantidad entregada. El programa luego calcula la cantidad de 
monedas de cada denominación necesaria para completar la vuelta, comenzando desde las monedas de mayor valor hasta las de menor valor.

Finalmente, el programa muestra la cantidad de monedas de cada denominación que se deben entregar al cliente para minimizar el número
de monedas utilizadas. Si la cantidad entregada es insuficiente, se muestra un mensaje indicando la cantidad faltante.
*/