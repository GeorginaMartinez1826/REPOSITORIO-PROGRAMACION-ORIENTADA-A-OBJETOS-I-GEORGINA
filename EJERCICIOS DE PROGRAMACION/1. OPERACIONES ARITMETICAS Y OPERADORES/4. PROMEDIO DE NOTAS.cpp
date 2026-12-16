#include <iostream>
using namespace std;
int main() {
    
    double n, notas[10], suma=0, promedio=0;
    
    cout<<"Ingrese el numero de terminos: ";
    cin>>n;
    cout<<"Ingrese las notas: ";
    for(int i = 0; i < n; i++) {
        cin>>notas[i];
        suma += notas[i];
    }
    promedio = suma / n;
        
    cout<<"El promedio es: "<<promedio<<endl;
    
    return 0;
}