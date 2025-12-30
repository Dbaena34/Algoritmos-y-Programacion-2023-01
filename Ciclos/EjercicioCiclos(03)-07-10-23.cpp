/*
Hacer un programa de flujo que permita mostrar los 100 primeros números pares.
*/

#include <iostream>

using namespace std;

int main() {
    for (int i = 2; i <= 200; i += 2) {
        cout << i << " ";
    }

    cout << endl;

    return 0;
}
