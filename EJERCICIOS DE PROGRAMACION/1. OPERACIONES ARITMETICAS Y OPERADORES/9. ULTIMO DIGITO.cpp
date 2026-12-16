#include <iostream>
using namespace std;
int main() {
    
    int n, digito;
    
    cout<<"Ingrese un numero: ";
    cin>>n;
    
    digito = n % 10;
        
    cout<<" El ultimo digito de "<<n<<" es: "<<digito<<endl;
    
    return 0;
}