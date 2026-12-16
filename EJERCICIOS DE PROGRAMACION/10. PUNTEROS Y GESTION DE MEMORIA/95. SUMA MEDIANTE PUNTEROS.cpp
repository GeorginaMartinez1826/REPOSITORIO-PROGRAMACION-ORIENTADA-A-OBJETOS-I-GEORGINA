#include <iostream>
using namespace std;
int main() {
    int n, A[100], *puntero = A, suma = 0;
    cout<<" Ingrese el numero de terminos: ";
    cin>>n;
    cout<<" Ingrese los numeros: ";
    for (int i = 0; i < n; i++) {
        cin>>*(puntero + i);
    }
    
    for (int i = 0; i < n; i++) {
        suma += *puntero;
        puntero++;
    }
    cout<<" La suma total es: "<<suma<<endl;
    
    return 0;
}