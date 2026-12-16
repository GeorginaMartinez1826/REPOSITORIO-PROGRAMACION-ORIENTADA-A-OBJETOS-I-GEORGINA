#include <iostream>
using namespace std;
int main() {
    int n, temp, digitos = 0, suma = 0, digito, potencia;
    cout<<" Ingrese dos numeros: ";
    cin>>n;
    //ejemplo: 153 = 1^3 + 5^3 + 3^3
    temp = n;
    while (temp > 0) {
        digitos++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        digito = temp % 10;
        potencia = 1;
        for (int i = 0; i < digitos; i++) {
            potencia *= digito;
        }
        suma += potencia;
        temp /= 10;
    }
    
    if (suma == n && n > 0) {
        cout<<" "<<n<<" es un numero de Armstrong"<<endl;
    } else {
        cout<<" "<<n<<" no es un numero de Armstrong"<<endl;
    }
    
    return 0;
}