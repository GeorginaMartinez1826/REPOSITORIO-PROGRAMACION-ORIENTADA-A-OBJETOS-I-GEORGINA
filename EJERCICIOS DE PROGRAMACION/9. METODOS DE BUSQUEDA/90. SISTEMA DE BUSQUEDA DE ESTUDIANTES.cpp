#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string codigo;
    string nombre;
    double nota;
};

int main() {
    int n, opcion;
    Estudiante lista[100];

    cout << "Cantidad de estudiantes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout<<" Estudiante "<<i + 1<< ": "<<endl;
        cout<<"    Codigo: "; 
        cin>> lista[i].codigo;
        cout<<"    Nombre: "; 
        cin>>lista[i].nombre;
        cout<<"    Nota: "; 
        cin>>lista[i].nota;
    }
    cout<<endl;
    cout<<" Buscar por: "<<endl;
    cout<<" 1. Codigo"<<endl;
    cout<<" 2. Nombre"<<endl;
    cout<<" 3. Nota"<<endl;
    cout<<" Esoja una opcion: ";
    cin >> opcion;

    bool encontrado = false;
    if (opcion == 1) {
        string codigo;
        cout<<" Ingrese codigo a buscar: "; 
        cin>>codigo;
        for (int i = 0; i < n; i++) {
            if (lista[i].codigo == codigo) {
                cout<<lista[i].codigo<<"   "<<lista[i].nombre<<"   Nota: "<<lista[i].nota<<endl;
                encontrado = true;
            }
        }
    } else if (opcion == 2) {
        string nombre;
        cout<<" Ingrese nombre a buscar: "; 
        cin>>nombre;
        for (int i = 0; i < n; i++) {
            if (lista[i].nombre == nombre) {
                cout<<lista[i].codigo<<"   "<<lista[i].nombre<<"   Nota: "<<lista[i].nota<<endl;
                encontrado = true;
            }
        }
    } else if (opcion == 3) {
        double notab;
        cout<<" Ingrese nota a buscar: "; 
        cin>>notab;
        for (int i = 0; i < n; i++) {
            if (lista[i].nota == notab) {
                cout<<lista[i].codigo<<"   "<<lista[i].nombre<<"   Nota: "<<lista[i].nota<<endl;
                encontrado = true;
            }
        }
    }

    if (!encontrado) 
        cout<<" No se encontraron coincidencias"<< endl;
    return 0;
}