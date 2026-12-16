#include <iostream>
using namespace std;
int main() 
{
    int n, A[100], buscar, posicion;
    bool encontrado = false;
    cout<<" Ingrese la cantidad de terminos: ";
    cin>>n;
    cout<<" Ingrese los numeros: ";
    for (int i = 0; i < n; i++) {
        cin>>A[i];
    }
    cout<<" Ingrese el numero que quiere buscar: ";
    cin>>buscar;
    cout<<" El valor "<<buscar<<" aparece en las posiciones: ";
    for (int i = 0; i < n; i++) {
        if (A[i] == buscar) {
            cout<<i<<" ";
            encontrado = true; 
        }
    }
    
    if (!encontrado) {
        cout<<" Numero no enontrado. No esta en la lista del array"<<endl;
    }
    
    return 0;
}