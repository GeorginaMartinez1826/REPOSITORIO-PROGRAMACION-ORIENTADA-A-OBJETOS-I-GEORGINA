#include <iostream>
using namespace std;
int main () {
    int A[100], n, inicio = 0, fin, temp;
    cout<<" Ingrese la cantidad de terminos: ";
    cin>>n;
    cout<<" Ingrese los números: ";
    for(int i=0; i<n; i++) {
        cin>>A[i];
    }
    fin = n - 1;
    while (inicio < fin) {
        temp = A[inicio];
        A[inicio] = A[fin];
        A[fin] = temp;
        inicio++;
        fin--;
    }
    
    cout<<" El arreglo invertido es: ";
    for (int i = 0; i < n; i++) {
        cout<<A[i]<<" ";
    }
    cout<<endl;
    
    return 0;
}