#include <iostream>
using namespace std;
int main() {
    int divisores = 0, min, max, a = 0;
    cout<<" Ingrese un intervalo: ";
    cin>>min>>max;
    cout<<" Los primos gemelos son: ";
    for (int i = min; i<= max; i++) {
        divisores = 0;
        for (int j = 1; j <= i; j++) {
            if (i % j == 0) {
                divisores++;
            }
        }
        if (divisores == 2) {
            if (a != 0 && i - a == 2) {
                cout<<" ("<<a<<", "<<i<<")";
            }
            a = i;
        }
    }
    cout<<endl;
    
    return 0;
}