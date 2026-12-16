#include <iostream>
using namespace std;

double potencia(double base, int exponente) {
    if (exponente == 0) return 1;
    return base * potencia(base, exponente - 1);
}
int main() {
    double base;
    int exponente;
    cout<<" Ingrese un numero: ";
    cin>>base>>exponente;

    cout<<base<<"^"<<exponente<<" = "<<potencia(base, exponente)<<endl;
    
    return 0;
}