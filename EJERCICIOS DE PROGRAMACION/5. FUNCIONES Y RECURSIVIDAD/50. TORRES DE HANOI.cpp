#include <iostream>
using namespace std;

void hanoi(int n, char origen, char auxiliar, char destino) {
    if (n == 1) {                                          // caso base
        cout <<" Mover disco 1 de "<<origen<<" a "<<destino<< endl;
        return;
    }
    hanoi(n - 1, origen, destino, auxiliar);               
    cout <<" Mover disco "<<n<<" de "<<origen<<" a "<<destino<<endl;
    hanoi(n - 1, auxiliar, origen, destino);               
}

int main() {
    int n;
    cout<<"Ingrese el numero de discos: ";
    cin >> n;
    if (n < 1) {
        cout<<" El numero de discos debe ser al menos 1"<<endl;
        return 0;
    }
    hanoi(n, 'A', 'B', 'C');
    cout<<" Total de movimientos: "<<(1 << n) - 1<<endl;
    return 0;
}