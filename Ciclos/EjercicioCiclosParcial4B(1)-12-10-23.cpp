/*
Un  ingeniero  se  encuentra  monitoreando  el  comportamiento  de  la  potencia  consumida  por N 
máquinas de una empresa, con el fin de determinar si existen fluctuaciones en su consumo de 
energía con  respecto  a  un  nivel  promedio  dado  por el  usuario. 
Para  dicho  proceso  se  realizan mediciones de potencia 3 veces al día para cada máquina y 
se emite una alerta cada que el nivel sea mayor que el promedio establecido. 
Al final de el día el programa debe decir la cantidad de alertas 
que fueron emitidas y dar la opción de iniciar un día nuevo
*/

#include <iostream>
using namespace std;

int main()
{
	
	int Regresar, maquinas, i1, i2, alertas; 
	double PromedioConsumo, consumo;
	
	do
	{

		maquinas = 0; 
		alertas = 0; 
		consumo = 0; 
		system("cls");
		cout << " Ingrese la cantidad de maqunaria que tiene la empresa " << endl; 
		cin >> maquinas; 

		cout << " Ingrese el promedio de consumo " << endl;
		cin >> PromedioConsumo; 

		for (i2 = 1; i2 <=3; i2++)
		{
			cout << "\ntoma de medida " << i2 << " del dia" << endl; 
			for (i1 = 1; i1 <= maquinas; i1++)
			{
				cout << "\ningrese el consumo de la maquina " << i1 << endl;
				cin >> consumo; 

				if (consumo > PromedioConsumo)
				{
					cout << "\nalerta el consumo supera lo recomendado " << endl; 
					alertas++; 
				}
			}
		}
		cout << "\nel total de alertas del dia es " << alertas << endl; 




		cout << " \n 1) Si desea recomenzar " << endl;
		cin >> Regresar;
	} while (Regresar == 1);
	return 0;
}