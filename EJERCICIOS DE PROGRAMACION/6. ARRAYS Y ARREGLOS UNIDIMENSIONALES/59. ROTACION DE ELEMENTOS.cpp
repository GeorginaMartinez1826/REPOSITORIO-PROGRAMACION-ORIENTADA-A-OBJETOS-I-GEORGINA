#include <iostream>
using namespace std;
int main () {
    int A[100], n, k;
    
    cout<<" Ingrese la cantidad de terminos: ";
    cin>>n;
    cout<<" Ingrese los números: ";
    for(int i = 0; i < n; i++) {
        cin>>A[i];
    }
    cout<<" Ingrese las k posiciones a rotar: ";
    cin>>k;
    k = k % n;
    for (int r = 0; r < k; r++) {
        int ultimo = A[n - 1];
        for (int i = n - 1; i > 0; i--) {
            A[i] = A[i - 1];
        }
        A[0] = ultimo;
    }
    cout<<" Se rotaron "<<k<<" posiciones hacia la derecha: ";
    for (int i = 0; i < n; i++) {
        cout<<A[i]<<" ";
    }
    cout<<endl;
    
    return 0;
}