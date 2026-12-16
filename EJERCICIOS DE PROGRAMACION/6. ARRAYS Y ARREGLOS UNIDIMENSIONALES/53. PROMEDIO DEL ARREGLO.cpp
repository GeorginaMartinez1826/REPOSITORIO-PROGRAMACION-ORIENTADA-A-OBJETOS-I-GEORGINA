#include <iostream>
using namespace std;
int main () {
    double A[100], n, suma = 0, promedio = 0;
    cout<<"Ingrese la cantidad de terminos: ";
    cin>>n;
    cout<<"Ingrese los números: ";
    for(int i=0; i<n; i++) {
        cin>>A[i];
        suma += A[i];
    }
    promedio = suma / n;
    cout<<" El promedio es: "<<promedio<<endl;
    return 0;
}