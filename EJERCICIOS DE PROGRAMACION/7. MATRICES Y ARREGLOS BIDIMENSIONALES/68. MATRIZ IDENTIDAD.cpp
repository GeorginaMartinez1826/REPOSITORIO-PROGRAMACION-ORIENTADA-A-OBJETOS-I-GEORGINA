#include <iostream>
using namespace std;
int main () {
    int n, A[50][50];
    bool identidad = true;
    
    cout<<" Ingrese el tamaño de la matriz cuadrada: ";
    cin>>n;
    if (n == 0 || n == 1) {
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
            for (int j = 0; j < n; j++) {
                if (i == j && A[i][j] != 1) {
                    identidad = false;
                }
                if (i != j && A[i][j] != 0) {
                    identidad = false;
                }
            }
        }
        
        cout<<" Matriz original: "<<endl;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout<<A[i][j]<<"  ";
            }
            cout<<endl;
        }
        
        if (identidad) {
            cout<<" Es una matriz identidad"<<endl;
        } else {
            cout<<" No es una matriz identidad"<<endl;
        }
    }
    
    return 0;
}