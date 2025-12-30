/*
Desarrolle un algoritmo que funcione como caja registradora (primero encuentre el 
subtotal, y tenga en cuenta sumar el IVA para dar el precio final). Asuma que todos los 
productos deben cancelar IVA.
*/

#include <iostream>
using namespace std;

int main() {
    double subtotal = 0.0,precioProducto,iva = 0.16; ;
     // Tasa de IVA del 16% 

    cout << "Caja Registradora - Ingrese los precios de los productos (ingrese 0 para finalizar):" << endl;
    
    do {
        cout << "Precio del producto: $";
        cin >> precioProducto;

        if (precioProducto > 0) {
            subtotal += precioProducto; // Sumamos el precio del producto al subtotal.
        }
    } while (precioProducto > 0);

    if (subtotal > 0) {
        double precioFinal = subtotal * (1 + iva);  // Calculamos el precio final con IVA.

        cout << "Subtotal: $" << subtotal << endl;
        cout << "IVA (" << iva * 100 << "%): $" << (subtotal * iva) << endl;
        cout << "Precio Final: $" << precioFinal << endl;
    } else {
        cout << "No se ingresaron productos o precios válidos." << endl;
    }

    return 0;
}
/*
En este programa, se utiliza un bucle do-while para permitir al usuario ingresar los precios de los productos uno por uno. 
El usuario puede ingresar 0 para finalizar la entrada de precios. El subtotal se calcula sumando los precios de los productos ingresados. 
Luego, se calcula el precio final incluyendo el IVA, que se asume como el 16% (puedes ajustarlo según tus necesidades). 
Finalmente, se muestra el subtotal, el monto del IVA y el precio final en la pantalla. Si no se ingresan precios válidos, 
se muestra un mensaje adecuado.
*/