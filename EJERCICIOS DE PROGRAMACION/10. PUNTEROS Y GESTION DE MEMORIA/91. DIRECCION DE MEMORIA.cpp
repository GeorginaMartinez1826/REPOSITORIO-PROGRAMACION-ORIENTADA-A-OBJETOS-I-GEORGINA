#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<" Ingrese un numero: ";
    cin>>n;
    
    int *puntero = &n;
    
    cout<<" Valor de la variable: "<<*puntero<<endl;
    cout<<" Direccion de memoria: "<<puntero<<endl;
    return 0;
}