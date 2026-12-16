#include <iostream>
using namespace std;
int main() {
    int n, original, invertido = 0, digitos = 0;
    
    cout<<"Ingrese un numero: ";
    cin>>n;
    original = n;
    while (n != 0) {
        digitos = n % 10;
        invertido = invertido * 10 + digitos;
        n /= 10;
    } 
    if (original == invertido) {
        cout<<" Es un numero capicúa"<<endl;
    } else {
        cout<<" No es un numero capicúa "<<endl;
    }
    return 0;
}