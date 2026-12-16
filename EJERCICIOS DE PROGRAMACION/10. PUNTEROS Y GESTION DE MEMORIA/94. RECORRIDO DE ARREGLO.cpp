#include <iostream>
using namespace std;
int main() {
    int n, A[100], *puntero = A;
    cout<<" Ingrese el numero de terminos: ";
    cin>>n;
    cout<<" Ingrese los numeros: ";
    for (int i = 0; i < n; i++) {
        cin>>*(puntero + i);
    }
    
    cout<<" Elementos del array: ";
    for (int i = 0; i < n; i++) {
        cout<<*(puntero + i)<<" ";
    }
    cout<<endl;
    
    return 0;
}