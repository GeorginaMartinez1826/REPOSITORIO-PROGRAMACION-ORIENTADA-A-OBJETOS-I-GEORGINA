#include <iostream>
using namespace std;
int main() {
    int a, b, *punteroA = &a, *punteroB = &b, aux;
    cout<<" Ingrese dos numeros: ";
    cin>>a>>b;
    cout<<" Valores iniciales: "<<a<<" "<<b<<endl;

    aux = *punteroA;
    *punteroA = *punteroB;
    *punteroB = aux;
    
    cout<<" Valores intercambiados: A = "<<a<<" B = "<<b<<endl;
    return 0;
}