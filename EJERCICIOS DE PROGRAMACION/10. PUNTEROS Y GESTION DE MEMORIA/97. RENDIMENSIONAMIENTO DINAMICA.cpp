#include <iostream>
using namespace std;
int main() {
    int n, *array = new int[n], nuevo;
    
    cout<<" Ingrese el numero de terminos inicial: ";
    cin>>n;
    cout<<" Ingrese los numeros: ";
    for (int i = 0; i < n; i++) {
        cin>>array[i];
    }
    cout<<" Ingrese el nuevo numero de terminos: ";
    cin>>nuevo;
    int *nuevoArray = new int[nuevo];
    
    for (int i = 0; i < n; i++) {
        nuevoArray[i] = array[i];
    }

    delete[] array;
    array = nuevoArray;
    cout<<" Ingrese los "<<(nuevo - n)<<" elementos adicionales: ";
    for (int i = n; i < nuevo; i++) {
        cin>>array[i];
    }
    
    cout<<" Array redimensionado: ";
    for (int i = 0; i < nuevo; i++) {
        cout<<array[i]<<" ";
    }
    cout<<endl;
    delete[] array;
    
    return 0;
}