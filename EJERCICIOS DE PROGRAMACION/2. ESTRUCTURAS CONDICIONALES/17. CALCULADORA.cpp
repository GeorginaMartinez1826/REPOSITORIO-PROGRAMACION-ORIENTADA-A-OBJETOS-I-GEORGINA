#include <iostream>
using namespace std;
int main() {
    
    double a, b, suma = 0, resta = 0, multi = 0, division = 0;
    int puntos, opcion;
    bool salir = false;
    do {
        cout<<endl;
        cout<<"Ingrese dos numero: ";
        cin>>a>>b;
        cout<<" 1. Suma "<<endl;
        cout<<" 2. Resta "<<endl;
        cout<<" 3. Multiplicacion "<<endl;
        cout<<" 4. Division "<<endl;
        cout<<" 5. Regresar "<<endl;
        cout<<" 5. Salir "<<endl;
        cout<<" ¿Qué operación desea realizar? ";
        cin>>puntos;
        
        switch (puntos) {
            case 1: {
                suma = a + b;
                cout<<" La suma total es: "<<suma<<endl;
                break;
            }
            case 2: {
                resta = a - b;
                cout<<" La resta total es: "<<resta<<endl;
                break;
            }
            case 3: {
                multi = a * b;
                cout<<" La multiplicacion es: "<<multi<<endl;
                break;
            }
            case 4: {
                if (b != 0) {
                    division = a / b;
                    cout<<" La division total es: "<<division<<endl;
                } else {
                    cout<<" No es posible dividir entre 0"<<endl;
                }
                break;
            }
            case 5: {
                cout<<" Regresando al menu principal..."<<endl;
                break;
            }
            case 6: {
                cout<<" Saliendo del programa..."<<endl;
                break;
            }
            default: {
                cout<<"Error"<<endl;
                break;
            }
        }
        
        if (puntos >= 1 && puntos <= 5) {
            cout<<endl;
            cout<<"   Desea continuar con el programa..."<<endl;
            cout<<"   1. Regresar al menu"<<endl;
            cout<<"   2. Salir"<<endl;
            cout<<"   ¿Qué desea? ";
            cin>>opcion;
            if(opcion==1) {
                puntos = 5;
            } else if (opcion == 2) {
                salir = true;
                puntos = 6;
            }
        }
    } while (puntos != 6);
    return 0;
}