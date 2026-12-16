#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string codigo;
    string apellido;
    double nota;
};

void mostrar(Estudiante lista[], int n) {
    for (int i = 0; i < n; i++) {
        cout<<lista[i].apellido<<"   Nota: "<<lista[i].nota<<"    "<<lista[i].codigo<<endl;
    }
}

int main() {
    int n, opcion;
    Estudiante lista[100];
    do {
    cout << "Cantidad de estudiantes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << " Estudiante " << i + 1 << ": "<<endl;
        cout << "   Apellido: "; cin >> lista[i].apellido; 
        cout << "   Nota: "; cin >> lista[i].nota;
        cout << "   Codigo: "; cin >> lista[i].codigo;
    }
    cout<<endl;
    cout<<" Ordenar por: "<<endl;
    cout<<" 1. Apellido (A-Z)"<<endl;
    cout<<" 2. Nota (Mayor a menor)"<<endl;
    cout<<" 3. Codigo (Ascendente)"<<endl;
    cout<<" Esoja una opcion: ";
    cin >> opcion;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            bool intercambiar = false;
            if (opcion == 1 && lista[j].apellido > lista[j + 1].apellido) 
                intercambiar = true;
            if (opcion == 2 && lista[j].nota < lista[j + 1].nota) 
                intercambiar = true;
            if (opcion == 3 && lista[j].codigo > lista[j + 1].codigo) 
                intercambiar = true;

            if (intercambiar) {
                Estudiante temp = lista[j];
                lista[j] = lista[j + 1];
                lista[j + 1] = temp;
            }
        }
    }
    
    cout<<endl;
    cout << " --- Lista ordenada ---"<<endl;
    mostrar(lista, n);
    cout<<endl;
    } while (n != 0);

    return 0;
}