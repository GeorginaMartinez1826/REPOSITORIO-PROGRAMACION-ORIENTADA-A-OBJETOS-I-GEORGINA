#include <iostream>
using namespace std;
int main () {
    int n, A[50][50], suma = 0;
    
    cout<<" Ingrese el tamaño de la matriz cuadrada: ";
    cin>>n;
    if (n == 0) {
        cout<<" No existe la matriz"<<endl;
    }
    else {
        cout<<" Ingrese la matriz A: "<<endl;
        for(int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout<<" A["<<i + 1<<"]["<<j + 1<<"]: ";
                cin>>A[i][j];
            }
        }
        for (int i = 0; i < n; i++) {
            suma += A[i][n - 1 - i];
        }
    
        cout<<" Matriz original: "<<endl;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout<<A[i][j]<<"  ";
            }
            cout<<endl;
        }
        cout<<" La suma de la diagonal secundaria es: "<<suma<<endl;
    }
    
    return 0;
}