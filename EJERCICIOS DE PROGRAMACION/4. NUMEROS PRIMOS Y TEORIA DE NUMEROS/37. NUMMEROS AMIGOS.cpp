#include <iostream>
using namespace std;
int main() {
    int a, b, sumaA = 0, sumaB = 0;
    cout<<" Ingrese dos numeros: ";
    cin>>a>>b;
    for (int i = 1; i < a; i++) {
        if (a % i == 0) {
            sumaA += i;
        }
    }
    for (int j = 1; j < b; j++) {
        if (b % j == 0) {
            sumaB += j;
        }
    }
    
    if (sumaA == b && sumaB == a) {
        cout<<a<<" y "<<b<<" son numeros amigos"<<endl;
    } else {
        cout<<a<<" y "<<b<<" no son numeros amigos"<<endl;
    }
    return 0;
}