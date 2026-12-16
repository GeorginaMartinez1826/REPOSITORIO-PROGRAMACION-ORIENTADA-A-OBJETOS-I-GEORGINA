#include <iostream>
using namespace std;
int main() {
    int n, *array = new int[n];
    
    cout<<" Ingrese el numero de terminos: ";
    cin>>n;
    cout<<" Ingrese los numeros: ";
    for (int i = 0; i < n; i++) {
        cin>>array[i];
    }
    cout<<" Elementos guardados: ";
    for (int i = 0; i < n; i++) {
        cout<<array[i]<<" ";
    }
    cout<<endl;
    
    delete[] array;
    array = nullptr;
    
    return 0;
}