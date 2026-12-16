#include <iostream>
using namespace std;
int main() {
    int n, resultado = 0;
    
    cout<<"Ingrese el numero de la tabla que quiere: ";
    cin>>n;
    
    for (int i = 0; i <= 12; i++) {
        resultado = n * i;
        cout<<n<<" x "<<i<<" = "<<resultado<<endl;
    }
    return 0;
}