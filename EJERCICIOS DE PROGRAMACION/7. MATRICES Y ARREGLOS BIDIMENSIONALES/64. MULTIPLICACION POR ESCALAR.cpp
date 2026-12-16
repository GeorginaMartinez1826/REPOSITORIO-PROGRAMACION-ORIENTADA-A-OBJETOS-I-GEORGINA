#include <iostream>
using namespace std;
int main () {
    int M, N, A[50][50], resultado[50][50], escalar;
    
    cout<<" Ingrese la cantidad de filas y columnas: ";
    cin>>M>>N;
    
    cout<<" Ingrese la matriz A: "<<endl;
    for(int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout<<" A["<<i + 1<<"]["<<j + 1<<"]: ";
            cin>>A[i][j];
        }
    }
    cout<<" Ingrese un numero escalar: ";
    cin>>escalar;
    
    cout<<" Matriz resultante: "<<endl;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            resultado[i][j] = A[i][j] * escalar;
            cout<<resultado[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}