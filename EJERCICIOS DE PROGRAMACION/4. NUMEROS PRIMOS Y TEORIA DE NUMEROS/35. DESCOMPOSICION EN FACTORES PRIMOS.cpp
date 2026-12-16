#include <iostream>
using namespace std;
int main() {
    int divisores = 0, n, temp;
    cout<<" Ingrese un numero: ";
    cin>>n;
    temp = n;
    cout<<" Los factores primos son: ";
    for (int i = 2; i<= temp; i++) {
        divisores = 0;
        for (int j = 1; j <= i; j++) {
            if (i % j == 0) {
                divisores++;
            }
        }
        if (divisores == 2) {
            while (temp % i == 0) {
                cout<<i<<" ";
                temp /= i;
            }
        }
    }
    cout<<endl;
    
    return 0;
}