/*
Calcular el máximo de N números leídos desde teclado.
*/

#include <iostream>
using namespace std;

int main() {
    int n,maximo;
    cout<<"Ingrese la cantidad de numeros (N) para calcular el máximo: ";
    cin>>n;

    while(n<=0){
        cout << "N debe ser un numero positivo." << endl;
        
    }

  
    cout << "Ingrese el primer numero: ";
    cin >> maximo;

    for (int i = 2; i <= N; i++) {
        int numero;
        cout << "Ingrese el próximo numero: ";
        cin >> numero;
                /*for (int i = 2; i <= N; i++): Este es un bucle for que se ejecutará N veces. 
                Comienza con i igual a 2 y se repetirá mientras i sea menor o igual a N. 
                La variable i se utiliza como un contador para realizar un seguimiento de cuántos números se han ingresado.Claro, te explicaré el ciclo `for` que se utiliza en el programa para calcular el máximo de N números leídos desde el teclado:
                2. `int numero;`: En cada iteración del bucle, declaramos una variable llamada 
                `numero` de tipo entero. 
                Esta variable se utilizará para almacenar el número que el usuario ingresará en esta iteración.
                3. `cout << "Ingrese el próximo número: ";`: Esto muestra un mensaje en la pantalla para solicitar 
                al usuario que ingrese el próximo número. El usuario verá este mensaje y luego ingresará un número desde el teclado.
                4. `cin >> numero;`: Después del mensaje, el programa espera a que el usuario ingrese un número, y ese número se 
                almacena en la variable `numero`.
                En resumen, este ciclo `for` se encarga de leer N números uno por uno. En cada iteración, muestra un mensaje para 
                solicitar al usuario que ingrese el próximo número, luego espera a que el usuario ingrese ese número y almacena el 
                número en la variable `numero`. Luego, el programa puede comparar este número con el máximo actual para determinar si es 
                el número más grande entre los N números ingresados.
                */
                
        if (numero > maximo) {
            maximo = numero;
        }
    }

    cout << "El máximo de los " << N << " números es: " << maximo << endl;

    return 0;
}
