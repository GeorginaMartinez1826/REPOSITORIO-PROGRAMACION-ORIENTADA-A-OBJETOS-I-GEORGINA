#include <iostream>
using namespace std;
int main () {
    int A[100], n;
    bool revisando[100] = {false};
    
    cout<<" Ingrese la cantidad de terminos: ";
    cin>>n;
    cout<<" Ingrese los números: ";
    for(int i = 0; i < n; i++) {
        cin>>A[i];
    }
    cout<<" Frecuencia de cada elemento: "<<endl;
    for (int i = 0; i < n; i++) {
        if(revisando[i] == true) { 
            continue; 
        }
        int acumulador = 1;
        
        for (int j = i + 1; j < n; j++) {
            if (A[i] == A[j]) {
                revisando[j] = true;
                acumulador++;
            }
        } 
        cout<<" El numero "<<A[i]<<" aparece "<<acumulador<<" veces"<<endl;
    }
    
    return 0;
}