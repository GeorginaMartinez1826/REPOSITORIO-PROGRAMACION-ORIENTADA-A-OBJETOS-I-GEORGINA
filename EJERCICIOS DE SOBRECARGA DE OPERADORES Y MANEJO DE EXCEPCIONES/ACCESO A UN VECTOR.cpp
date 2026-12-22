#include <iostream>
using namespace std;
int main() {
    int A[5]={5, 8, 7, 9, 1}, posicion;
    
    cout<<"Ingrese una posición: ";
    cin>>posicion;
    try {
        if (posicion < 0 || posicion > 4) {
            throw runtime_error(" No esta dentro del rango de posiciones");
        }
        cout<<" El elemento en la posicion "<<posicion<<" es: "<<A[posicion]<<endl;
    }
    catch (const runtime_error& e) {
        cout<<" Error: "<<e.what();
    }
    return 0;
}