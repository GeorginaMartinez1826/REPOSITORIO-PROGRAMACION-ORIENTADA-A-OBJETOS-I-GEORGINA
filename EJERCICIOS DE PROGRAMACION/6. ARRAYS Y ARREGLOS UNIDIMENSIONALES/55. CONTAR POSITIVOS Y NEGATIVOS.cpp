#include <iostream>
using namespace std;
int main () {
    int A[100], n, acumulador = 0, acumPositivos = 0, acumNegativos = 0;
    cout<<" Ingrese la cantidad de terminos: ";
    cin>>n;
    cout<<" Ingrese los números: ";
    for(int i=0; i<n; i++) {
        cin>>A[i];
    }
    for(int i=0; i<n; i++) {
        if (A[i] == 0) {
            acumulador++;
        }
        else if (A[i] > 0) {
            acumPositivos++;
        } 
        else {
            acumNegativos++;
        }
    }
    cout<<" Cantidad de numeros que son 0: "<<acumulador<<endl;
    cout<<" La cantidad de numeros positivos son: "<<acumPositivos<<endl;
    cout<<" La cantidad de numeros negativos son: "<<acumNegativos<<endl;
    
    return 0;
}