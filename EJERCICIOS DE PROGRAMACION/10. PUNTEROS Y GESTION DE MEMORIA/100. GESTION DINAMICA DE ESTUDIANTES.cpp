#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string nombre;
    int edad;
    double promedio;
};

int main() {
    int n;
    cout<<" Ingrese la cantidad de estudiantes a registrar: ";
    cin>>n;

    Estudiante *grupo = new Estudiante[n];
    Estudiante *ptr = grupo; 

    for (int i = 0; i < n; i++) {
        cout<<" Estudiante " << i + 1 << ": "<<endl;
        cin.ignore();
        cout<<"    Nombre: ";
        getline(cin, (ptr + i)->nombre);
        cout<<"    Edad: ";
        cin>>(ptr + i)->edad;
        cout<<"    Promedio: ";
        cin>>(ptr + i)->promedio;
    }
    cout<<endl;
    cout<<" === REGISTRO DE ESTUDIANTES ==="<<endl;
    for (int i = 0; i < n; i++) {
        cout<<i + 1<<". "<<(ptr + i)->nombre<<"   Edad: "<< (ptr + i)->edad
             <<"   Promedio: "<<(ptr + i)->promedio<<endl;
    }

    delete[] grupo;
    grupo = nullptr;

    return 0;
}