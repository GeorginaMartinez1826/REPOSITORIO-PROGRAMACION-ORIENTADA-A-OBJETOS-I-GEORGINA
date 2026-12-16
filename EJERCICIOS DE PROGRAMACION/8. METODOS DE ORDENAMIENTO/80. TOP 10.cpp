#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string apellido;
    double nota;
};

void mostrar(Estudiante lista[], int n) {
    for (int i = 0; i < n; i++) {
        cout<<lista[i].apellido<<"    Nota: "<<lista[i].nota<<endl;
    }
}

int main() {
    int n;
    Estudiante lista[100];
    do {
    cout << "Cantidad de estudiantes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << " Estudiante " << i + 1 << ": "<<endl;
        cout << "   Apellido: "; cin >> lista[i].apellido; 
        cout << "   Nota: "; cin >> lista[i].nota;
    }
    cout<<endl;
   
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            bool intercambiar = false;
            if (lista[j].nota < lista[j + 1].nota) 
                intercambiar = true;

            if (intercambiar) {
                Estudiante temp = lista[j];
                lista[j] = lista[j + 1];
                lista[j + 1] = temp;
            }
        }
    }
    
    int limite = (n < 10)? n : 10;
    cout<<" --- Nota de los estudiantes TOP 10 ---"<<endl;
    mostrar(lista, limite);
    
    cout<<endl;
    } while (n != 0);

    return 0;
}