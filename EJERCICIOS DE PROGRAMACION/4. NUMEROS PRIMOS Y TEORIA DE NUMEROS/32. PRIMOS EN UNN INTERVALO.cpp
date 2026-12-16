#include <iostream>
using namespace std;
int main() {
    int divisores = 0, min, max;
    cout<<" Ingrese un intervalo: ";
    cin>>min>>max;
    cout<<" Los numeros primos son: ";
    for (int i = min; i<= max; i++) {
        divisores = 0;
        for (int j = 1; j <= i; j++) {
            if (i % j == 0) {
                divisores++;
            }
        }
        if (divisores == 2) {
            cout<<i<<" ";
        }
    }
    cout<<endl;
    return 0;
}