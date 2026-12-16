#include <iostream>
using namespace std;

int sumar(int a, int b) {
    if (b == 0) {
        return a;
    }
    return a + b;
}
int main() {
    int A, B;
    cout<<" Ingrese dos numeros: ";
    cin>>A>>B;
    cout<<" La suma total es: "<<sumar(A, B)<<endl;
    
    return 0;
}