#include <iostream>

using namespace std;

int main()
{

    float T, R, B;
    int sel,M, n;

    cout<<"¿Que elemento desea almacenar?"<<endl;
    cout<<"1-plantas"<<endl;
    cout<<"2-carnes"<<endl;
    cin>>sel;
        if (sel==1)
        {
            cout<<"¿Que temperatura desea usar en el almacenamiento?"<<endl;
            cin>>T;
                if(T>=15 && T<19)
                {
                    cout<<"por favor indique el nivel de agua del tanque"<<endl;
                    cout<<"1-alto (mas del 80%)"<<endl;
                    cout<<"2-medio (entre 45% y 80%)"<<endl;
                    cout<<"3-bajo (solo 30%)"<<endl;
                    cin>>M;

                        switch(M)
                        {
                            case 1:
                                cout<<" es posible realizar el almacenamiento, todos los parametros estan en orden"<<endl;
                                break;
                            case 2:
                                cout<<" es posible realizar el almacenamiento, es recomendable tener el nivel del agua mas alto"<<endl;
                                break;
                            case 3:
                                cout<<" no es posible realizar el proceso, es recomendable subir el nivel del tanque"<<endl;
                            return 0 ;
                                break;




                        }

                }
                else if(T>18)
                {
                    cout<<" la temperatura no es idonea para almacenar plantas"<<endl;
                    R=T-18;
                    cout<<" debes restarle:"<<R<<" grados celsius para poder almacenar plantas"<<endl;
                    return 0;
                }
                else
                {
                    cout<<"la temperatura no es suficiente par almacenar plantas"<<endl;
                    R=15-T;
                    cout<<"faltan:"<<R<<" grados para poder almacenar plantas"<<endl;
                    return 0;
                }
        }
        else if (sel==2)
        {
            cout<<"¿Que temperatura desea usar en el almacenamiento?"<<endl;
            cin>>T;
            if(T>=3 && T<8)
                {
                    cout<<"por favor indique el nivel de agua del tanque"<<endl;
                    cout<<"1-alto (mas del 80%)"<<endl;
                    cout<<"2-medio (entre 45% y 80%)"<<endl;
                    cout<<"3-bajo (solo 30%)"<<endl;
                    cin>>B;
                        if(B==1)
                        {
                            cout<<"es posible realizar el almacenamiento, todos los parametros estan en orden"<<endl;
                            return 0;
                        }
                        else if (B==2)
                        {
                            cout<<" no es posible realizar el proceso, es recomendable subir el nivel del tanque a Alto"<<endl;
                        }
                        else if (B==3)
                        {
                            cout<<" no es posible realizar el proceso, es recomendable subir el nivel del tanque a Alto"<<endl;
                        }
                        else
                        {
                            cout<<"por favor seleccionar una opcion valida"<<endl;
                        }

                }
                else if (T>7)
                {
                    cout<<"la temperatura es muy alta para almacenar carne"<<endl;
                    R=T-7;
                    cout<<"debes de restarle"<<R<<" grados celsius para realizar el almacenamiento"<<endl;
                }
                else
                {
                    cout<<"la temperatura no es suficiente par almacenar carnes"<<endl;
                    R=3-T;
                    cout<<"faltan:"<<R<<" grados para poder almacenar plantas"<<endl;
                    return 0;
                }
        }
}