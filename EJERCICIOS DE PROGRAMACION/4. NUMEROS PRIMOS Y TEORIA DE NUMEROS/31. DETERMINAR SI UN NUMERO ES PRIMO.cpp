#include <iostream>
using namespace std;
int main() {
    int n, divisores = 0, i = 1;
    cout<<" Ingrese un numero: ";
    cin>>n;
    while (i <= n) {
        if (n % i == 0) 
            divisores++;
            i++;
    }
        if (divisores == 2)
            cout<<" Primo"<<endl;
        else
            cout<<" No primo"<<endl;
    
    return 0;
}