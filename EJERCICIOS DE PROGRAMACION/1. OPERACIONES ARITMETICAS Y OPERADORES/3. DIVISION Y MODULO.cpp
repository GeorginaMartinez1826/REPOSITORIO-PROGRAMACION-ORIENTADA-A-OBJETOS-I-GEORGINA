#include <iostream>
using namespace std;
int main() {
    int a, b, division=0, residuo=0;
    cout<<"Ingrese dos valores: ";
    cin>>a>>b;
    if (b != 0) {
        division = a / b;
        residuo = a % b;
        
        cout<<"El cociente es: "<<division<<endl;
        cout<<"El residuo es: "<<residuo<<endl;
        
    } else {
        cout<<"Error"<<endl;
    }
    return 0;
}