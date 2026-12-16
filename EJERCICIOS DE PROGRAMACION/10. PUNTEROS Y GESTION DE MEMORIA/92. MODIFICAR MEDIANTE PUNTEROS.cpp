#include <iostream>
using namespace std;
int main() {
    int n, *puntero = &n;

    cout<<" Ingrese un numero inicial: ";
    cin>>n;
    cout<<" Valor inicial: "<<n<<endl;
    
    cout<<" Ingrese el nuevo valor: ";
    cin>>*puntero;
    cout<<" Valor actualizado: "<<n<<endl;
    return 0;
}