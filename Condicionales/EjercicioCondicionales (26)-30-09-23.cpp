/*
Una empresa quiere hacer una compra de varias piezas de la misma clase a una fabrica 
de refacciones. La empresa, dependiendo del monto total de la compra, decidirá que 
hacer para pagar al fabricante.
Si el monto total de la compra excede de $500 000 la empresa tendrá la capacidad de 
invertir de su propio dinero un 55% del monto de la compra, pedir prestado al banco un 
30% y el resto lo pagará solicitando un crédito al fabricante.
Si el monto total de la compra no excede de $500 000 la empresa tendrá capacidad de 
invertir de su propio dinero un 70% y el restante 30% lo pagará solicitando crédito al 
fabricante.
El fabricante cobra por concepto de intereses un 20% sobre la cantidad que se le pague 
a crédito.
*/
#include <iostream>

using namespace std;

int main() {
    double montoCompra;
    double inversionPropia, prestamoBanco, creditoFabricante;

    cout<< "Ingrese el monto total de la compra: ";
    cin >> montoCompra;

    if (montoCompra > 500000) {
        
        inversionPropia = 0.55 * montoCompra;
        prestamoBanco = 0.30 * montoCompra;
        creditoFabricante = montoCompra - inversionPropia - prestamoBanco;
    } else {
       
        inversionPropia = 0.70 * montoCompra;
        creditoFabricante = montoCompra - inversionPropia;
    }

    double interesFabricante = 0.20 * creditoFabricante;

    cout << "Monto a invertir con dinero propio: $" << inversionPropia << endl;
    cout << "Monto a pedir prestado al banco: $" << prestamoBanco << endl;
    cout << "Monto a solicitar como crédito al fabricante: $" << creditoFabricante << endl;
    cout << "Intereses a pagar al fabricante: $" << interesFabricante << endl;

    return 0;
}
