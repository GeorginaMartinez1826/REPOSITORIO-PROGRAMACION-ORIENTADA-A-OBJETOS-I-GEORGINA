#include <iostream>
using namespace std;
int main () {
    int n, A[50][50];
    bool simetrica = true;
    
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
            for (int j = i + 1; j < n; j++) {
                if (A[i][j] != A[i][j]) {
                    simetrica = false;
                    break;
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
        
        if (simetrica) {
            cout<<" Es una matriz simetrica"<<endl;
        } else {
            cout<<" No es una matriz simetrica"<<endl;
        }
    }
    
    return 0;
}