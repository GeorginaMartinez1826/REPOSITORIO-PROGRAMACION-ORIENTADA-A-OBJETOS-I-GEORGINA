#include <iostream>
using namespace std;
int main() {
    
    int A[10], mayor=0;
    
    cout<<"Ingrese tres numeros: ";

    for (int i = 0; i < 3; i++) {
        cin>>A[i];
        if(A[i] > mayor) {
            mayor = A[i];
        }
    }
    cout<<" El mayor numero es: "<<mayor<<endl;
    
    return 0;
}