/*

*/

#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Barbero {
    string nombre;
    int cortesRealizados;
    int tiempoTotal;
};

// Función para registrar un corte
void registrarCorte(vector<Barbero>& barberos) {
    cout << "Seleccione el barbero (1-" << barberos.size() << "): ";
    int indiceBarbero;

    while (true) {
        cin >> indiceBarbero;

        if (indiceBarbero >= 1 && indiceBarbero <= barberos.size()) {
            break;
        } else {
            cout << "Opción inválida. Inténtelo de nuevo: ";
        }
    }

    // Incrementar el número de cortes y registrar el tiempo
    barberos[indiceBarbero - 1].cortesRealizados++;
    int tiempoCorte;
    cout << "Ingrese el tiempo del corte en minutos: ";
    cin >> tiempoCorte;
    barberos[indiceBarbero - 1].tiempoTotal += tiempoCorte;

    cout << "Corte registrado con éxito.\n";
}

// Función para mostrar estadísticas
void mostrarEstadisticas(const vector<Barbero>& barberos, const int valorCorte) {
    cout << "Estadísticas de cortes:\n";
    for (const auto& barbero : barberos) {
        cout << barbero.nombre << ": " << barbero.cortesRealizados << " cortes, Valor total: $" << barbero.cortesRealizados * valorCorte;
        if (barbero.cortesRealizados > 0) {
            double tiempoPromedio = static_cast<double>(barbero.tiempoTotal) / barbero.cortesRealizados;
            cout << ", Tiempo promedio por corte: " << tiempoPromedio << " minutos";
        }
        cout << "\n";
    }
}

int main() {
    const int valorCorte = 20000;
    vector<Barbero> barberos;

    // Agregar barberos según sea necesario
    barberos.push_back({"Barbero1", 0, 0});
    barberos.push_back({"Barbero2", 0, 0});

    while (true) {
        // Mostrar opciones al usuario
        cout << "1. Registrar corte\n";
        cout << "2. Mostrar estadísticas\n";
        cout << "3. Salir\n";

        int opcion;

        while (true) {
            cout << "Ingrese una opción (1-3): ";
            cin >> opcion;

            if (opcion >= 1 && opcion <= 3) {
                break;
            } else {
                cout << "Opción inválida. Inténtelo de nuevo.\n";
            }
        }

        if (opcion == 1) {
            registrarCorte(barberos);
        } else if (opcion == 2) {
            mostrarEstadisticas(barberos, valorCorte);
        } else if (opcion == 3) {
            // Salir del programa
            break;
        }
    }

    return 0;
}
