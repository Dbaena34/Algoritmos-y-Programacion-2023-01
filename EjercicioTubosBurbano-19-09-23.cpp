#include <iostream>
using namespace std;

int main()
{
    int material, molde, cantidad;
    double  temperatura;

    cout << "Elija el material con el que desea trabajar: " << endl;
    cout << "1) ABS " << endl;
    cout << "2) PVC " << endl;
    cout << "3) PP " << endl;
    cout << "4) PET " << endl;
    cin >> material;
    switch (material)
    {
    case 1:

        cout << " Usted eligio ABS, ahora elija el tamaño de molde: " << endl;
        cout << " 1) molde pequeño" << endl;
        cout << " 2) molde mediano" << endl;
        cout << " 3) molde grande" << endl;

        cin >> molde;

        switch (molde)
        {
        case 1: cout << " Usted eligio el molde pequeño" << endl;
            cout << " la temperatura del material debe estar entre 160 grados y 200 grados " << endl;
            cin >> temperatura;
            if (temperatura >= 160 && temperatura <= 200)
            {
                cout << "Su temperatura es válida, elija la cantidad de productos a producir:" << endl;
                cout << "puede producir entre 1 y 300" << endl;
                cin >> cantidad;

                if (cantidad >= 1 && cantidad <= 300)
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
                else
                {
                    cout << "elija la cantidad de productos previamente comentados para este tipo de molde " << endl;
                }
            }

            else
            {
                if (temperatura < 160)
                {
                    cout << "deberia trabajar con polipropileno o pvc que exije una temperatira menor " << endl;
                }

                else
                {
                    if (temperatura > 200)
                    {
                        cout << "deberia trabajar con material PET para temperaturas mayores, verifique su menú o corrija la temperatura" << endl;
                    }
                    else
                    {
                        cout << "error reinicie el programa" << endl;
                    }
                }
            }

            break;


        case 2:
            cout << " Usted eligio el molde mediano" << endl;
            cout << " la temperatura del material debe estar entre 160 grados y 200 grados " << endl;
            cin >> temperatura;
            if (temperatura >= 160 && temperatura <= 200)
            {
                cout << "Su temperatura es válida, elija la cantidad de productos a producir:" << endl;
                cout << "puede producir entre 1 y 200" << endl;
                cin >> cantidad;

                if (cantidad >= 1 && cantidad <= 200)
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
                else
                {
                    cout << "elija la cantidad de productos previamente comentados para este tipo de molde " << endl;
                }
            }

            else
            {
                if (temperatura < 160)
                {
                    cout << "deberia trabajar con polipropileno o pvc que exije una temperatira menor " << endl;
                }

                else
                {
                    if (temperatura > 200)
                    {
                        cout << "deberia trabajar con material PET para temperaturas mayores, verifique su menú o corrija la temperatura" << endl;
                    }
                    else
                    {
                        cout << "error reinicie el programa" << endl;
                    }
                }
            }

            break;


        case 3:
            cout << " Usted eligio el molde grande" << endl;
            cout << " la temperatura del material debe estar entre 160 grados y 200 grados " << endl;
            cin >> temperatura;
            if (temperatura >= 160 && temperatura <= 200)
            {
                cout << "Su temperatura es válida, elija la cantidad de productos a producir:" << endl;
                cout << "puede producir entre 1 y 100" << endl;
                cin >> cantidad;

                if (cantidad >= 1 && cantidad <= 100)
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
                else
                {
                    cout << "elija la cantidad de productos previamente comentados para este tipo de molde " << endl;
                }
            }

            else
            {
                if (temperatura < 160)
                {
                    cout << "deberia trabajar con polipropileno o pvc que exije una temperatira menor " << endl;
                }

                else
                {
                    if (temperatura > 200)
                    {
                        cout << "deberia trabajar con material PET para temperaturas mayores, verifique su menú o corrija la temperatura" << endl;
                    }
                    else
                    {
                        cout << "error reinicie el programa" << endl;
                    }
                }
            }

            break;


        default: cout << "El valor que ingresó es invalido elija su molde con las opciones" << endl; break;
        }
        break;



    case 2:

        cout << " Usted eligio PVC, ahora elija el tamaño de molde: " << endl;
        cout << " 1) molde pequeño" << endl;
        cout << " 2) molde mediano" << endl;
        cout << " 3) molde grande" << endl;

        cin >> molde;

        switch (molde)
        {
        case 1: cout << " Usted eligio el molde pequeño" << endl;
            cout << " la temperatura del material debe estar entre 120 grados y 155 grados " << endl;
            cin >> temperatura;
            if (temperatura >= 120 && temperatura <= 155)
            {
                cout << "Su temperatura es válida, elija la cantidad de productos a producir:" << endl;
                cout << "puede producir entre 1 y 300" << endl;
                cin >> cantidad;

                if (cantidad >= 1 && cantidad <= 300)
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
                else
                {
                    cout << "elija la cantidad de productos previamente comentados para este tipo de molde " << endl;
                }
            }

            else
            {
                if (temperatura < 120)
                {
                    cout << "deberia trabajar con polipropileno que exije una temperatira menor " << endl;
                }

                else
                {
                    if (temperatura > 155)
                    {
                        cout << "deberia trabajar con material PET o ABS para temperaturas mayores, verifique su menú o corrija la temperatura" << endl;
                    }
                    else
                    {
                        cout << "error reinicie el programa" << endl;
                    }
                }
            }

            break;


        case 2:
            cout << " Usted eligio el molde mediano" << endl;
            cout << " la temperatura del material debe estar entre 120 grados y 155 grados " << endl;
            cin >> temperatura;
            if (temperatura >= 120 && temperatura <= 155)
            {
                cout << "Su temperatura es válida, elija la cantidad de productos a producir:" << endl;
                cout << "puede producir entre 1 y 200" << endl;
                cin >> cantidad;

                if (cantidad >= 1 && cantidad <= 200)
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
                else
                {
                    cout << "elija la cantidad de productos previamente comentados para este tipo de molde " << endl;
                }
            }

            else
            {
                if (temperatura < 120)
                {
                    cout << "deberia trabajar con polipropileno que exije una temperatira menor " << endl;
                }

                else
                {
                    if (temperatura > 200)
                    {
                        cout << "deberia trabajar con material PET o ABS para temperaturas mayores, verifique su menú o corrija la temperatura" << endl;
                    }
                    else
                    {
                        cout << "error reinicie el programa" << endl;
                    }
                }
            }

            break;


        case 3:
            cout << " Usted eligio el molde grande" << endl;
            cout << " la temperatura del material debe estar entre 120 grados y 155 grados " << endl;
            cin >> temperatura;
            if (temperatura >= 120 && temperatura <= 155)
            {
                cout << "Su temperatura es válida, elija la cantidad de productos a producir:" << endl;
                cout << "puede producir entre 1 y 100" << endl;
                cin >> cantidad;

                if (cantidad >= 1 && cantidad <= 100)
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
                else
                {
                    cout << "elija la cantidad de productos previamente comentados para este tipo de molde " << endl;
                }
            }

            else
            {
                if (temperatura < 120)
                {
                    cout << "deberia trabajar con polipropileno que exije una temperatura menor " << endl;
                }

                else
                {
                    if (temperatura > 155)
                    {
                        cout << "deberia trabajar con material PET o ABS para temperaturas mayores, verifique su menú o corrija la temperatura" << endl;
                    }
                    else
                    {
                        cout << "error reinicie el programa" << endl;
                    }
                }
            }

            break;


        default: cout << "El valor que ingresó es invalido elija su molde con las opciones" << endl; break;
        }
        break;



    case 3:

        cout << " Usted eligio PP, ahora elija el tamaño de molde: " << endl;
        cout << " 1) molde pequeño" << endl;
        cout << " 2) molde mediano" << endl;
        cout << " 3) molde grande" << endl;

        cin >> molde;

        switch (molde)
        {
        case 1: cout << " Usted eligio el molde pequeño" << endl;
            cout << " la temperatura del material debe superar los 100 grados " << endl;
            cin >> temperatura;
            if (temperatura >= 100)
            {
                cout << "Su temperatura es válida, elija la cantidad de productos a producir:" << endl;
                cout << "puede producir entre 1 y 300" << endl;
                cin >> cantidad;

                if (cantidad >= 1 && cantidad <= 300)
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
                else
                {
                    cout << "elija la cantidad de productos previamente comentados para este tipo de molde " << endl;
                }
            }

            else
            {
                if (temperatura < 100)
                {
                    cout << "no hay ningún material con el que pueda trabajar aumente su temperatura o verifique la temperatura ingresada " << endl;
                }

                else
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
            }

            break;


        case 2:

            cout << " Usted eligio el molde mediano" << endl;
            cout << " la temperatura del material debe superar los 100 grados " << endl;
            cin >> temperatura;
            if (temperatura >= 100)
            {
                cout << "Su temperatura es válida, elija la cantidad de productos a producir:" << endl;
                cout << "puede producir entre 1 y 200" << endl;
                cin >> cantidad;

                if (cantidad >= 1 && cantidad <= 200)
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
                else
                {
                    cout << "elija la cantidad de productos previamente comentados para este tipo de molde " << endl;
                }
            }

            else
            {
                if (temperatura < 100)
                {
                    cout << "no hay ningún material con el que pueda trabajar aumente su temperatura o verifique la temperatura ingresada " << endl;
                }

                else
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
            }

            break;


        case 3:

            cout << " Usted eligio el molde grande" << endl;
            cout << " la temperatura del material debe superar los 100 grados " << endl;
            cin >> temperatura;
            if (temperatura >= 100)
            {
                cout << "Su temperatura es válida, elija la cantidad de productos a producir:" << endl;
                cout << "puede producir entre 1 y 200" << endl;
                cin >> cantidad;

                if (cantidad >= 1 && cantidad <= 100)
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
                else
                {
                    cout << "elija la cantidad de productos previamente comentados para este tipo de molde " << endl;
                }
            }

            else
            {
                if (temperatura < 100)
                {
                    cout << "no hay ningún material con el que pueda trabajar aumente su temperatura o verifique la temperatura ingresada " << endl;
                }

                else
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
            }

            break;


        default: cout << "El valor que ingresó es invalido elija su molde con las opciones" << endl; break;
        }
        break;



    case 4:

        cout << " Usted eligio PET, ahora elija el tamaño de molde: " << endl;
        cout << " 1) molde pequeño" << endl;
        cout << " 2) molde mediano" << endl;
        cout << " 3) molde grande" << endl;

        cin >> molde;

        switch (molde)
        {
        case 1: cout << " Usted eligio el molde pequeño" << endl;
            cout << " la temperatura del material debe estar entre 200 grados y 230 grados " << endl;
            cin >> temperatura;
            if (temperatura >= 200 && temperatura <= 230)
            {
                cout << "Su temperatura es válida, elija la cantidad de productos a producir:" << endl;
                cout << "puede producir entre 1 y 300" << endl;
                cin >> cantidad;

                if (cantidad >= 1 && cantidad <= 300)
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
                else
                {
                    cout << "elija la cantidad de productos previamente comentados para este tipo de molde " << endl;
                }
            }

            else
            {
                if (temperatura < 200)
                {
                    cout << "deberia trabajar con polipropileno, ABS o PVC que exije una temperatira menor " << endl;
                }

                else
                {
                    if (temperatura > 230)
                    {
                        cout << "no hay materiales con los que se pueda tomar valores mas altos de temperatura" << endl;
                    }
                    else
                    {
                        cout << "error reinicie el programa" << endl;
                    }
                }
            }

        case 2: 
            
            cout << " Usted eligio el molde mediano" << endl;
            cout << " la temperatura del material debe estar entre 200 grados y 230 grados " << endl;
            cin >> temperatura;
            if (temperatura >= 200 && temperatura <= 230)
            {
                cout << "Su temperatura es válida, elija la cantidad de productos a producir:" << endl;
                cout << "puede producir entre 1 y 200" << endl;
                cin >> cantidad;

                if (cantidad >= 1 && cantidad <= 200)
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
                else
                {
                    cout << "elija la cantidad de productos previamente comentados para este tipo de molde " << endl;
                }
            }

            else
            {
                if (temperatura < 200)
                {
                    cout << "deberia trabajar con polipropileno, ABS o PVC que exije una temperatira menor " << endl;
                }

                else
                {
                    if (temperatura > 230)
                    {
                        cout << "no hay materiales con los que se pueda tomar valores mas altos de temperatura" << endl;
                    }
                    else
                    {
                        cout << "error reinicie el programa" << endl;
                    }
                }
            }

        case 3: cout << " Usted eligio el molde grande" << endl;
            cout << " la temperatura del material debe estar entre 200 grados y 230 grados " << endl;
            cin >> temperatura;
            if (temperatura >= 200 && temperatura <= 230)
            {
                cout << "Su temperatura es válida, elija la cantidad de productos a producir:" << endl;
                cout << "puede producir entre 1 y 100" << endl;
                cin >> cantidad;

                if (cantidad >= 1 && cantidad <= 100)
                {
                    cout << "comencemos la impresion de producto/s " << endl;
                }
                else
                {
                    cout << "elija la cantidad de productos previamente comentados para este tipo de molde " << endl;
                }
            }

            else
            {
                if (temperatura < 200)
                {
                    cout << "deberia trabajar con polipropileno, ABS o PVC que exije una temperatira menor " << endl;
                }

                else
                {
                    if (temperatura > 230)
                    {
                        cout << "no hay materiales con los que se pueda tomar valores mas altos de temperatura" << endl;
                    }
                    else
                    {
                        cout << "error reinicie el programa" << endl;
                    }
                }
            }

            break;
        default: cout << "Usted tomo un valor invalido confirme su material. " << endl; break;
        }

        return 0;

    }
}