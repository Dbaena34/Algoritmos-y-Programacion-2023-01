/*
Ejercicio: Control de acceso a una fiesta.
En una discoteca se desea controlar el acceso de personas a una fiesta. 
Existen diferentes criterios para permitir o denegar la entrada a los asistentes. 
El programa debe preguntar al usuario su edad, el código de vestimenta 
(elegante, casual o deportivo) y si poseen una invitación.

Las reglas para permitir el acceso son las siguientes:

Si el usuario tiene 21 años o más, no importa el código de vestimenta pero debe tiener una invitación, para permitirle la entrada.
Si el usuario es mayor de 21 y no tiene invitacion debera pagar un valor de 15 mil pesos por ingresar.

Si el usuario es menor de 21 años, se debe verificar el código de vestimenta y la invitación:
Si el código de vestimenta es "elegante" no debe tener una invitación, se les permite la entrada.
Si el código de vestimenta es "casual" y tienen una invitación, se les permite la entrada.
Si el código de vestimenta es "deportivo" y tienen una invitación, se les permite la entrada.

No se permite el acesso a personas menores de 18 años

En cualquier otro caso, se les niega la entrada.

El programa debe imprimir un mensaje indicando si el usuario puede entrar a la fiesta o no.
*/
#include <iostream>

using namespace std;

int main()
{
    int edad, invitacion, codigo, pago;
    
    cout << "\nBienvenido a nuestra Discoteca El Buen Augurio" << endl;
    cout << "\n¿Cual es tu edad?" << endl;
    cout << "Por favor, ingrese su edad: ";
    cin >> edad;

    if(edad >= 18 && edad < 21) {
        cout << "\n¿Cual es tu codigo de vestimenta para esta noche?" << endl;
        cout << "1. Elegante" << endl;
        cout << "2. Casual" << endl;
        cout << "3. Deportivo" << endl;
        cout << "Por favor, ingresa tu elección: ";
        cin >> codigo;
        switch (codigo) {
            case 1:
                cout << "\nPuedes ingresar. ¡Te deseamos que la pases bien!" << endl;
                break;
            case 2://Profe aca no realice codigo porque al ser casual, solo se necesita saber si o no invitacion//
            case 3:
                cout << "\n¿Posees invitación para esta noche?" << endl;
                cout << "1. Sí" << endl;
                cout << "2. No" << endl;
                cout << "Por favor, ingresa tu elección: ";
                cin >> invitacion;
                switch (invitacion) {
                    case 1:
                        cout << "\nPuedes ingresar. ¡Te deseamos que la pases bien!" << endl;
                        break;
                    case 2:
                        cout << "\nNo puedes ingresar. ¡Vuelve pronto!" << endl;
                        break;
                    default:
                        cout << "\nValor erroneo" << endl;
                        break;
                }
                break;
            default:
                cout << "\nValor erroneo" << endl;
                break;
        }       
    } else if (edad >= 21) {
        //Aca utilice un else if, porque esta utilizando otro if dentro del else y me estrese y aprendi como utilizar el else if//
        cout << "\n¿Posees invitación para esta noche?" << endl;
        cout << "1. Sí" << endl;
        cout << "2. No" << endl;
        cout << "Por favor, ingresa tu elección: ";
        cin >> invitacion;
        switch (invitacion) {
            case 1:
                cout << "\nPuedes ingresar. ¡Te deseamos que la pases bien!" << endl;
                break;
            case 2:
                cout << "\n¿Deseas pagar el valor de la entrada?" << endl;
                cout << "Valor de la entrada: 15.000 pesos" << endl;
                cout << "1. Sí" << endl;
                cout << "2. No" << endl;
                cout << "Por favor, ingresa tu elección: ";
                cin >> pago;
                switch (pago) {
                    case 1:
                        cout << "\nPuedes ingresar. ¡Te deseamos que la pases bien!" << endl;
                        break;
                    case 2:
                        cout << "\nNo puedes ingresar. ¡Vuelve pronto!" << endl;
                        break;
                    default:
                        cout << "\nValor erroneo" << endl;
                        break;
                }
                break;
            default:
                cout << "\nValor erroneo" << endl;
                break;
        }
    } else {
        cout << "\nNo puedes ingresar.Cuando tengas más de 18 años vuelve" << endl;
    }

    return 0;
}