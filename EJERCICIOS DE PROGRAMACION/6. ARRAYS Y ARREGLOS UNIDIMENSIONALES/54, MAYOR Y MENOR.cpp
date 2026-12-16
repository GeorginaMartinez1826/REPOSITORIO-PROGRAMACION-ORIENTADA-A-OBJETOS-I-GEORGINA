#include <iostream>
using namespace std;
int main () {
    int A[100], n, mayor, menor;
    cout<<"Ingrese la cantidad de terminos: ";
    cin>>n;
    cout<<"Ingrese los números: ";
    for(int i=0; i<n; i++) {
        cin>>A[i];
    }
    mayor = A[0];
    menor = A[0];
    for(int i = 1; i < n; i++) {
        if (A[i] > mayor) {
            mayor = A[i];
        }
        if (A[i] < menor) {
            menor = A[i];
        }
    }
    cout<<" El mayor numero es: "<<mayor<<endl;
    cout<<" El menor numero es: "<<menor<<endl;
    
    return 0;
}