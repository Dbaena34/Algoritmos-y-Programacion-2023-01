
/*
Pídale al usuario que ingrese 2 números, si ambos son positivos calcule su producto, en 
caso contrario calcule su suma
*/

#include<iostream>

using namespace std;

int main(){
    int n1,n2,r;

    cout<<"\nBienvenido"<<endl;
    cout<<"\nPor Favor Ingrese dos números: "<<endl;
    cin>>n1>>n2;

    if((n1 > 0)&&(n2 > 0))
            {
            r=n1*n2;
             cout<<"\nEl número resultante es el: "<<r<<endl;   
            }
    else{
        if((n1 < 0) && (n2 < 0)){
            r=(n1)+(n2);
            cout<<"\nEl número resultante es el: "<<r<<endl;
        }
        else{
            if((n1<0)&&(n2>0)){
                cout<<"\nEl primer número es negativo "<<endl;
                cout<<"\nPor favor ingrese dos números negativos "<<endl;
            }
            else{
                if((n1>0)&&(n2<0)){
                    cout<<"\nEl primer número es positivo"<<endl;
                    cout<<"\nPor favor ingrese dos números positivos"<<endl;
                }
                else{
                    cout<<"\nLos dos numeros son iguales "<<n1<<endl;
                }
            }
            } 
        }

    
    cout<<"\nHasta la proxima, un placer ayudarte"<<endl;
    return 0;
}