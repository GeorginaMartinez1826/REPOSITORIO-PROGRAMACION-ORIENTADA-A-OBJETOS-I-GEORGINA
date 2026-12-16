#include <iostream>
using namespace std;

long long factorial(int a) {
    if (a == 1) 
        return 1;
    else 
        return a * factorial(a - 1);
}
int main() {
    int n;
    cout<<" Ingrese un numero: ";
    cin>>n;
    if (n < 0) 
        cout<<" Error..."<<endl;
    else 
        cout<<" "<<n<<"! = "<<factorial(n)<<endl;
    
    return 0;
}