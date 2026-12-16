#include <iostream>
using namespace std;
int main () {
    int M, N, A[50][50], B[50][50], resta[50][50];
    
    cout<<" Ingrese la cantidad de filas y columnas: ";
    cin>>M>>N;
    cout<<" Ingrese la matriz A: "<<endl;
    for(int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout<<" A["<<i + 1<<"]["<<j + 1<<"]: ";
            cin>>A[i][j];
        }
    }
    cout<<" Ingrese la matriz B: "<<endl;
    for(int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout<<" B["<<i + 1<<"]["<<j + 1<<"]: ";
            cin>>B[i][j];
            resta[i][j] = A[i][j] - B[i][j];
        }
    }
    
    cout<<" Suma de las matrices A y B: "<<endl;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout<<resta[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}