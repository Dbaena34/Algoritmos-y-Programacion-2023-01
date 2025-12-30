#include <iostream>
using namespace std;

int main() {
    cout << "Bienvenido a la barbería" << endl;
    cout << "Horario de atención: 10 hrs. - 18 hrs." << endl;

    bool turnos_disponibles = true;
    int turno_elegido, servicio_elegido;
    double costo_calculado;

    while (turnos_disponibles) {
        cout << "Horario disponible:" << endl;
        cout << "1. 10 hrs. - 11 hrs." << endl;
        cout << "2. 11 hrs. - 12 hrs." << endl;
        cout << "3. 12 hrs. - 13 hrs." << endl;
        cout << "4. 13 hrs. - 14 hrs." << endl;
        cout << "5. 14 hrs. - 15 hrs." << endl;
        cout << "6. 15 hrs. - 16 hrs." << endl;
        cout << "7. 16 hrs. - 17 hrs." << endl;
        cout << "8. 17 hrs. - 18 hrs." << endl;

        cin >> turno_elegido;

        if (turno_elegido >= 1 && turno_elegido <= 8) {
            cout << "Selecciona el servicio:" << endl;
            cout << "1. Solo corte de cabello ($22,000)" << endl;
            cout << "2. Corte de cabello con corte de barba ($30,000)" << endl;
            
            cin >> servicio_elegido;

            if (servicio_elegido >= 1 && servicio_elegido <= 2) {
                if (servicio_elegido == 1) {
                    costo_calculado = 22000;
                } else {
                    costo_calculado = 30000;
                }
                
                string nombre_cliente;
                cout << "Ingrese su nombre:" << endl;
                cin.ignore();
                getline(cin, nombre_cliente);

                cout << "Cita agendada para " << turno_elegido << " hrs." << endl;
                cout << "Cliente: " << nombre_cliente << endl;
                cout << "Servicio: " << servicio_elegido << endl;
                cout << "Costo: $" << costo_calculado << endl;
            } else {
                cout << "Opción de servicio inválida." << endl;
            }
        } else {
            cout << "Turno inválido, elige nuevamente." << endl;
        }

        // Si no hay más turnos disponibles, cambia el valor de turnos_disponibles a false
        // y muestra "Horario lleno. Gracias por agendar su cita."
    }

    return 0;
}
