#include <iostream>
using namespace std;
int main () {
    int A[100], n;
    cout<<"Ingrese la cantidad de terminos: ";
    cin>>n;
    cout<<"Ingrese los números: ";
    for(int i=0; i<n; i++) {
        cin>>A[i];
    }
    cout<<" Array guardado: A["<<n<<"]=";
    for(int i=0; i<n; i++) {
        cout<<A[i]<<" ";
    }
    return 0;
}