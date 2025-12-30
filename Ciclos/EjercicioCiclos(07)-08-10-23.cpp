/*
La sucesión de Fibonacci se define de la siguiente forma: a1=1, a2=1 y an=an-1+an-2 para 
n>2, es decir los dos primeros son 1 y el resto cada uno es la suma de los dos anteriores, 
los primeros son: 1, 1, 2, 3, 5, 8, 13, 21, ... Hacer un programa de flujo para calcular el N 
ésimo término de la sucesión.
*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese el valor de N para calcular el N-ésimo término de la sucesión de Fibonacci: ";
    cin >> n;

    int a=1, b=1,resultado;

    if (n==1 || n == 2) {
        resultado = 1;
    } else {
        for (int i = 3; i <= n; i++) {
            resultado = a + b;
            a = b;
            b = resultado;
        }
    }

    cout << "El " << n << "-ésimo término de la sucesión de Fibonacci es: " << resultado << endl;

    return 0;
}
while(n<=0)
    {
        cout<<""
    }