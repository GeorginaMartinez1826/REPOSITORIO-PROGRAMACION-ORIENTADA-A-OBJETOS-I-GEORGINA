#include <iostream>
using namespace std;
int main () {
    int M, N, matriz[50][50];
    
    cout<<" Ingrese la cantidad de filas y columnas: ";
    cin>>M>>N;
    
    for(int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout<<" Elemento["<<i + 1<<"]["<<j + 1<<"]: ";
            cin>>matriz[i][j];
        }
    }
    
    cout<<"Matriz: "<<endl;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout<<matriz[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}