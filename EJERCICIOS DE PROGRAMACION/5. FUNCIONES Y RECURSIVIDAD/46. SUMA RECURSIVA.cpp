#include <iostream>
using namespace std;

int suma_numNaturales(int a) {
    if (a == 1) return 1;
    return a + suma_numNaturales(a - 1);
}
int main() {
    int n;
    cout<<" Ingrese un numero: ";
    cin>>n;

    cout<<" La suma total es: "<<suma_numNaturales(n)<<endl;
    
    return 0;
}