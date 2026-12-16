#include <iostream>
using namespace std;
int main() {
    int n, suma = 0, i = 1;
    cout<<" Ingrese un numero: ";
    cin>>n;
    while (i < n) {
        if (n % i == 0) {
            cout<<i<<" ";
            suma += i;
        }
        i++;
    }
    cout<<endl;
    
    if (suma == n)
        cout<<" Numero perfecto"<<endl;
    else
        cout<<" Numero no perfecto"<<endl;
        
    return 0;
}