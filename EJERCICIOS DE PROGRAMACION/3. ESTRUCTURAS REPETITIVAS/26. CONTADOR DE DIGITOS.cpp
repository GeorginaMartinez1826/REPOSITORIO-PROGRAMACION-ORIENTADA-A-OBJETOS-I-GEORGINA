#include <iostream>
using namespace std;
int main() {
    int n, digitos = 0;
    
    cout<<"Ingrese un numero: ";
    cin>>n;
    do {
        n /= 10;
        digitos ++;
    } while (n != 0);
    cout<<" Tiene "<<digitos<<" digitos "<<endl;
    return 0;
}