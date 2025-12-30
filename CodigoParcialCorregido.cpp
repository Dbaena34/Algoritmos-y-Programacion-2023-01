#include <iostream>

using namespace std;

int main() {
    int opcion, nivel;
    float porcentaje, temperatura;

    cout << "\nBienvenido" << endl;
    
    do {
        cout << "\n¿Qué deseas almacenar el día de hoy?" << endl;
        cout << "1. Deseo almacenar una Planta" << endl;
        cout << "2. Deseo almacenar Carne" << endl;
        cout << "3. Deseo salir" << endl;
        cout << "Digite el número de su opción: ";
        cin >> opcion;

        switch (opcion)
        
         {
            case 1:
                cout << "\nPor favor, ingrese la temperatura del tanque: ";
                cin >> temperatura;
                if ((temperatura >= 15) && (temperatura < 19))
                 {
                    cout << "\nSu temperatura es válida para conservar Plantas" << endl;
                    cout << "¿Nivel del tanque?" << endl;
                    cout << "1. Bajo" << endl;
                    cout << "2. Medio" << endl;
                    cout << "3. Alto" << endl;
                    cout << "Digite el nivel del tanque: ";
                    cin >> nivel;

                    switch (nivel)
                     {
                        case 1:
                            cout << "\nNo se puede almacenar la planta" << endl;
                            cout << "Por favor subir el nivel del tanque" << endl;
                            break;
                        case 2:
                            cout << "\nEl nivel no es óptimo para almacenar" << endl;
                            cout << "Siendo el nivel medio no puedo garantizar más del 50 por ciento de humedad" << endl;
                            break;
                        case 3:
                            cout << "El nivel es óptimo para almacenar la planta" << endl;
                            break;
                        default:
                            cout << "\nEl valor es incorrecto" << endl;
                            break;
                    }
                } else {
                    cout << "\nLa temperatura no es adecuada" << endl;
                }
                break;

            case 2:
                cout << "\nPor favor, ingrese la temperatura del tanque: ";
                cin >> temperatura;
                if ((temperatura >= 3) && (temperatura < 8)) {
                    cout << "\nSu temperatura es válida para conservar Carnes" << endl;
                    cout << "¿Nivel del tanque?" << endl;
                    cout << "1. Bajo" << endl;
                    cout << "2. Medio" << endl;
                    cout << "3. Alto" << endl;
                    cout << "Digite el nivel del tanque: ";
                    cin >> nivel;

                    switch (nivel) {
                        case 1:
                            cout << "\nNo se puede almacenar la Carne" << endl;
                            cout << "Por favor subir el nivel del tanque" << endl;
                            break;
                        case 2:
                            cout << "\nNo se puede almacenar la Carne" << endl;
                            cout << "Por favor subir el nivel del tanque" << endl;
                            break;
                        case 3:
                            cout << "El nivel es óptimo para almacenar la carne" << endl;
                            break;
                        default:
                            cout << "\nEl valor es incorrecto" << endl;
                            break;
                    }
                } else {
                    cout << "\nLa temperatura no es adecuada" << endl;
                }
                break;

            case 3:
                cout << "\nFue un placer ayudarte" << endl;
                break;

            default:
                cout << "\nEl valor es incorrecto" << endl;
                break;
        }

        // Pregunta al usuario si desea verificar otro elemento
        cout << "\n¿Desea verificar otro elemento? (1: Sí, 2: No): ";
        cin >> opcion;
    } while (opcion == 1);

    return 0;
}