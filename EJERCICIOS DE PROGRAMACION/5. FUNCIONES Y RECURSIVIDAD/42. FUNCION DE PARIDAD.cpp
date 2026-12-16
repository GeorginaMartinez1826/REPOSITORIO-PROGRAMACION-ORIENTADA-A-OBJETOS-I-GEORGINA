#include <iostream>
using namespace std;

bool num_par(int a) {
    return a % 2 == 0;
}
int main() {
    int n;
    cout<<" Ingrese un numero: ";
    cin>>n;
    if (num_par(n)) {
        cout<<" Es un numero par"<<endl;
    } else {
        cout<<" Es un numero impar"<<endl;
    }
    return 0;
}