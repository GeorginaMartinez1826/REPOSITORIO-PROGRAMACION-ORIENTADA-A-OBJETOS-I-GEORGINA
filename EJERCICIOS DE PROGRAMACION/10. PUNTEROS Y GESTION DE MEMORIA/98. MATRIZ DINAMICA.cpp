#include <iostream>
using namespace std;
int main() {
    int F, C; 
    int **matriz = new int*[F];
    
    cout<<" Ingrese las filas y columnas: ";
    cin>>F>>C;
    
    for (int i = 0; i < F; i++) {
        matriz[i] = new int[C];
    }
    
    cout<<" Ingreselos elementos de la matriz: "<<endl;;
    for (int i = 0; i < F; i++) {
        for (int j = 0; j < C; j++) {
            cout<<" A["<<i + 1<<"]["<<j + 1<<"] = ";
            cin>>matriz[i][j];
        }
    }
    
    cout<<" Matriz resultante: "<<endl;
    for (int i = 0; i < F; i++) {
        for (int j = 0; j < C; j++) {
            cout<<matriz[i][j]<<" ";
        }
        cout<<endl;
    }
    
    for (int i = 0; i < F; i++) {
        delete[] matriz[i];
    }
    delete[] matriz;
    
    return 0;
}