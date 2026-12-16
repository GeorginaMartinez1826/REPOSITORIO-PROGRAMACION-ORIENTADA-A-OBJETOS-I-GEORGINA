#include <iostream>
using namespace std;
int main() {
    int divisores = 0, min, max, acumulador = 0;
    cout<<" Ingrese un intervalo: ";
    cin>>min>>max;
    
    for (int i = min; i<= max; i++) {
        divisores = 0;
        for (int j = 1; j <= i; j++) {
            if (i % j == 0) {
                divisores++;
            }
        }
        if (divisores == 2) {
            acumulador++;
            cout<<i<<" ";
        }
    }
    cout<<endl;
    cout<<" En el intervalo ("<<min<<", "<<max<<") hay: ";
    cout<<acumulador<<" numeros primos"<<endl;
    return 0;
}