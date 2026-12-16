#include <iostream>
using namespace std;
int main () {
    int M, N, A[50][50], transpuesta[50][50];
    
    cout<<" Ingrese la cantidad de filas y columnas: ";
    cin>>M>>N;
    
    cout<<" Ingrese la matriz A: "<<endl;
    for(int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout<<" A["<<i + 1<<"]["<<j + 1<<"]: ";
            cin>>A[i][j];
            transpuesta[j][i] = A[i][j];
        }
    }
    cout<<" Matriz original: "<<endl;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout<<A[i][j]<<"  ";
        }
        cout<<endl;
    }
    
    cout<<" Matriz transpuesta ("<<N<<" x "<<M<<"):"<<endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cout<<transpuesta[i][j]<<"  ";
        }
        cout<<endl;
    }
    
    return 0;
}