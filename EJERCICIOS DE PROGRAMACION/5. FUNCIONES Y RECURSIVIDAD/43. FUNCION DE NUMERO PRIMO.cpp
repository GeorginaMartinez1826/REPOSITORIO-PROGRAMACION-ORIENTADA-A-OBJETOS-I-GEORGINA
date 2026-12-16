#include <iostream>
using namespace std;

bool primo(int a) {
    if (a < 2) return false;
    for (int i = 2; i * i <= a; i++) {
        if (a % i == 0)
        return false;
    }
    return true;
}
int main() {
    int n;
    cout<<" Ingrese un numero: ";
    cin>>n;
    if (primo(n)) 
        cout<<" Es un numero primo"<<endl;
    else 
        cout<<" No es un numero primo"<<endl;
    
    return 0;
}