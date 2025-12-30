
/*Realice un programa que lea de la entrada estandar los siguientes datos
    Edad: tipo entero
    Sexo. tipo texto
    Altura. dato real
A la salida mostrar dichos datos
*/
#include<iostream>

using namespace std;

int main(){
    int Edad;
    char Sexo[10];
    float Altura;

    cout<<"\nIngrese su edad: "<<endl;
        cin>>Edad;
    cout<<"\nIngrese Su Sexo "<<endl;
        cin>>Sexo;
    cout<<"\nIngrese su altura "<<endl;
        cin>>Altura;
    
    cout<<"Deseas continuar? "<<endl;

    cout<<"\nSu Edad es: "<<Edad<<endl;

    cout<<"\nSu sexo es: "<<Sexo<<endl;
    
    cout<<"\nSu altura es: "<<Altura<<endl;

    

    return 0;
}