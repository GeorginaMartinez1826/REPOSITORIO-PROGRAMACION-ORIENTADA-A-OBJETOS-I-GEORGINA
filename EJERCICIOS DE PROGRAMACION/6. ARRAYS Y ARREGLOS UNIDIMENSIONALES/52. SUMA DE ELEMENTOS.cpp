#include <iostream>
using namespace std;
int main () {
    int A[100], n, suma = 0;
    cout<<"Ingrese la cantidad de terminos: ";
    cin>>n;
    cout<<"Ingrese los números: ";
    for(int i=0; i<n; i++) {
        cin>>A[i];
        suma += A[i];
    }
    cout<<" La suma total es: "<<suma<<endl;
    
    return 0;
}