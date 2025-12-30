/*
Recibir dos numeros a y b: a-potencia, b-sumatoria
En un almacen de repuetos electricos desean conocer ñas cantidad de transacciones que se realizaron en efectivo y el monto recaudado,
ademas desean conocer esos mismos datos para transacciones con tarjeta.
haga un programa que le permita a las cajera realizar estas operaciones
*/
#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int a,b, sum=0,raiz,promedio, continuar;
    char sel;

    do{
        cout<<"\nIngrese dos numeros: "<<endl;
        cin>>a>>b;
        cout<<"\na- Potencia "<<endl;
        cout<<"\nb- Suma de numeros naturales hasta: "<<endl;
        cout<<"\nc- Raiz "<<endl;
        cout<<"\nSeleccione una opcion "<<endl;
        cin>>sel;

        switch(sel){
            case 'a':
                break;

            case 'b':
                break;

            case 'c'; raiz=sqrt(a);
            cout<<"\n<El resultado es: "<<raiz<<endl;
            break;

            case 'd': 

        }




    }









    return 0;

}
