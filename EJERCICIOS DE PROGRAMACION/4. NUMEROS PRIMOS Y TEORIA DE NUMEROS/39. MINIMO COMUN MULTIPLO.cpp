#include <iostream>
using namespace std;
int main() {
    int a, b, residuo = 0, numerador = 0, mcm;
    cout<<" Ingrese dos numeros: ";
    cin>>a>>b;
    numerador = a * b;
    
    cout<<" mcm("<<a<<", "<<b<<"): ";
    while (b != 0) {
        residuo = a % b;
        a = b;
        b = residuo;
    }
    mcm = numerador / a;
    cout<<mcm<<endl;
    
    return 0;
}