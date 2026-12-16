#include <iostream>
using namespace std;
int main() {
    int a, b, residuo = 0;
    cout<<" Ingrese dos numeros: ";
    cin>>a>>b;
    cout<<" mcd("<<a<<", "<<b<<"): ";
    while (b != 0) {
        residuo = a % b;
        a = b;
        b = residuo;
    }
    cout<<a<<endl;
    
    return 0;
}