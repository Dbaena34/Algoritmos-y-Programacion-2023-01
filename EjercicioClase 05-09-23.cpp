cpp
#include <iostream>

using namespace std;

int main() {
    int n1, n2, sel, r;

    cout << "Ingrese dos números positivos" << endl;
    cin >> n1 >> n2;

    if (n1 > 0 && n2 > 0) {
        cout << "Elija una de las siguientes opciones:" << endl;
        cout << "1-suma" << endl;
        cout << "2-resta" << endl;
        cout << "3-multiplicacion" << endl;
        cin >> sel;

        switch (sel) {
            case 1:
                r = n1 + n2;
                break;

            case 2:
                r = n1 - n2;
                break;

            case 3:
                r = n1 * n2;
                break;

            default:
                cout << "Opción no válida" << endl;
                return 1; // Salir del programa con error
        }

        cout << "Resultado: " << r << endl;
    } else {
        cout << "Los números ingresados no son positivos." << endl;
    }

    return 0; // Fin del programa
}

