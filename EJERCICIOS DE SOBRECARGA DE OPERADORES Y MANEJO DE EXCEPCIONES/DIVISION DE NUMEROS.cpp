#include <iostream>
using namespace std;
int main() {
    double a, b;
    cout<<"Ingrese dos nummeros: ";
    cin>>a>>b;
    try {
        if (b == 0) {
            throw runtime_error("No se puede dividir entre cero");
        }
        cout<<" El resultado de la division es: "<<a/b;
    }
    catch (const runtime_error& e) {
        cout<<" Error: "<<e.what();
    }
    return 0;
}