#include <iostream>
using namespace std;
int main() {
    
    int n;
    
    cout<<"Ingrese su nota de 0 a 20: ";
    cin>>n;
    
    if (n < 0 || n > 20) {
        cout<<"Solo se permiten notas de 0 a 20"<<endl;
    } else if (n>=18 && n == 20) {
        cout<<" Excelente "<<endl;
    } else if (n>=14 && n < 18) {
        cout<<" Bueno"<<endl;
    } else if (n >= 11 && n < 14) {
        cout<<"Regular"<<endl;
    } else {
        cout<<" Desaprobado"<<endl;
    }
        
    return 0;
}