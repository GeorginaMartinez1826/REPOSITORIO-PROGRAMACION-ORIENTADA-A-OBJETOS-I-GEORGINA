#include <iostream>
using namespace std;
int main() {
    
    int saldo = 3000, retiro;
    do {
        cout<<"Ingrese cuanto desea retirar: ";
        cin>>retiro;
        if (saldo > retiro) {
            cout<<" Saldo disponible: "<<saldo<<endl;
            cout<<" Monto a retirar: "<<retiro<<endl;
            saldo -= retiro;
            cout<<" Nuevo saldo disponible: "<<saldo<<endl;
            cout<<endl;
        } else if (saldo < retiro) {
            cout<<" Saldo insuficiente"<<endl;
            cout<<endl;
        } else {
            cout<<" Saldo disponible: "<<saldo<<endl;
            cout<<" Monto a retirar: "<<retiro<<endl;
            saldo -= retiro;
            cout<<" Nuevo saldo disponible: "<<saldo<<endl;
            cout<<" Sin saldo"<<endl;
        }
    } while (saldo != 0);
    
    return 0;
}