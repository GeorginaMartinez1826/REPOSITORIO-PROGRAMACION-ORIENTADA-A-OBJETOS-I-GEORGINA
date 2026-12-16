#include <iostream>
using namespace std;

int fibonacci(int a) {
    if (a == 0) return 0;
    if (a == 1) return 1;
    return fibonacci(a - 1) + fibonacci(a - 2);
}
int main() {
    int n;
    cout<<" Ingrese un numero: ";
    cin>>n;

    cout<<" Termino de fibonacci: "<<fibonacci(n)<<endl;
    
    return 0;
}