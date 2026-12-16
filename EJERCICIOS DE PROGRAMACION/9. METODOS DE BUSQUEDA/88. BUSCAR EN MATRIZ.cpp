#include <iostream>
using namespace std;
int main() 
{
    int M, N, matriz[50][50], buscar;
    bool encontrado = false;
    
    cout<<" Ingrese la cantidad de filas y columnas: ";
    cin>>M>>N;
    
    for(int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout<<" A["<<i + 1<<"]["<<j + 1<<"]: ";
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
    cout<<" Buscar numero: ";
    cin>>buscar;
    for(int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (matriz[i][j] == buscar) {
                cout<<" Encontrado en la fila "<<i + 1<<", columna "<<j + 1<<endl;
                encontrado = true;
            }
        }
    }
    
    if (!encontrado) 
        cout<<" No se encontro. Numero que no esta en el array"<<endl;
    return 0;
}