#include <iostream>
using namespace std;
int main () {
    int A[50][50], B[50][50], C[50][50], M1, N1, M2, N2;
    
    cout<<" Ingrese las filas y columnas de la primera matriz: ";
    cin>>M1>>N1;
    cout<<" Ingrese las filas y columnas de la segunda matriz: ";
    cin>>M2>>N2;
    if (N1 != M2) {
        cout<<" No se puede multiplicar  las matrices"<<endl;
        return 0;
    }
    else {
        cout<<" Ingrese la matriz A: "<<endl;
        for(int i = 0; i < M1; i++) {
            for (int j = 0; j < N1; j++) {
                cin>>A[i][j];
            }
        }
        cout<<" Ingrese la matriz B: "<<endl;
        for(int i = 0; i < M2; i++) {
            for (int j = 0; j < N2; j++) {
                cin>>B[i][j];
            }
        }
        for (int i = 0; i < M1; i++) {
            for (int j = 0; j < N1; j++) {
                C[i][j] = 0;
                for (int k = 0; k < N1; k++) {
                    C[i][j] += A[i][k] * B[k][j];
                }
            }
        }
        
        cout<<" Matriz original A: "<<endl;
        for (int i = 0; i < M1; i++) {
            for (int j = 0; j < N1; j++) {
                cout<<A[i][j]<<"  ";
            }
            cout<<endl;
        }
        
        cout<<" Matriz original B: "<<endl;
        for (int i = 0; i < M2; i++) {
            for (int j = 0; j < N2; j++) {
                cout<<B[i][j]<<"  ";
            }
            cout<<endl;
        }
        
        cout<<" Matriz resultante: "<<endl;
        for (int i = 0; i < M1; i++) {
            for (int j = 0; j < N2; j++) {
                cout<<C[i][j]<<"  ";
            }
            cout<<endl;
        }
    }
    
    return 0;
}