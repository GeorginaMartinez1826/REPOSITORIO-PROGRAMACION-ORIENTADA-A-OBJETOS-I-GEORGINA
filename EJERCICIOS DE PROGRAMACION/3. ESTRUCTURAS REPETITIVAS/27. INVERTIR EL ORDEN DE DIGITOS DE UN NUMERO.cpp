#include <iostream>
using namespace std;
int main() {
    int n, digitos, invertido = 0;
    
    cout<<"Ingrese un numero: ";
    cin>>n;
    while (n != 0) {
        digitos = n % 10;
        invertido = invertido * 10 + digitos;
        n /= 10;
    } 
    cout<<" El numero invertido es:  "<<invertido<<endl;
    return 0;
}