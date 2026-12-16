#include <iostream>
using namespace std;
int main () {
    int A[100], B[100], C[100], n1, n2, n3 = 0;
    
    cout<<" Ingrese la cantidad de terminos del primer array: ";
    cin>>n1;
    cout<<" Ingrese los números: ";
    for(int i = 0; i < n1; i++) {
        cin>>A[i];
    }
    cout<<endl;
    cout<<" Ingrese la cantidad de terminos del segundo array: ";
    cin>>n2;
    cout<<" Ingrese los números: ";
    for(int i = 0; i < n2; i++) {
        cin>>B[i];
    }
    
    for (int i = 0; i < n1; i++) {
        bool existe = false;
        for (int j = 0; j < n3; j++) {
            if (A[i] == C[j]) {
                existe = true;
                break;
            }
        }
        if (!existe) {
            C[n3] = A[i];
            n3++;
        }
    }
    
    for (int i = 0; i < n2; i++) {
        bool existe = false;
        for (int j = 0; j < n3; j++) {
            if (B[i] == C[j]) {
                existe = true;
                break;
            }
        }
        if (!existe) {
            C[n3] = B[i];
            n3++;
        }
    }
    cout<<endl;
    cout<<" La union de los arreglos en el array C = ";
    for (int i = 0; i < n3; i++) {
        cout<<C[i]<<" ";
    }
    cout<<endl;
    
    return 0;
}