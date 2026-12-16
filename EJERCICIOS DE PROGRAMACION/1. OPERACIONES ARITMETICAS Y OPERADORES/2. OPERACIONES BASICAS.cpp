#include <iostream>
using namespace std;
int main() {
    double a, b, suma=0, resta=0, multi=0, division=0;
    
        cout<<"Ingrese dos valores: ";
        cin>>a>>b;
        suma = a + b;
        resta = a - b;
        multi = a * b;
        division = a / b;

        cout<<"la suma total es: "<<suma<<endl;
        cout<<"la resta total es: "<<resta<<endl;
        cout<<"la multiplicación total es: "<<multi<<endl;
        cout<<"la división total es: "<<division<<endl;
  
    return 0;
}