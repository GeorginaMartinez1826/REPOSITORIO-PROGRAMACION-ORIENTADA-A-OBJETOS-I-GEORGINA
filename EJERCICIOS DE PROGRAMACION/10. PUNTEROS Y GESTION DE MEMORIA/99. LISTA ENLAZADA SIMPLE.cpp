#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo *siguiente;
};

void insertarFinal(Nodo *&cabeza, int valor) {
    Nodo *nuevo = new Nodo{valor, nullptr};
    if (cabeza == nullptr) {
        cabeza = nuevo;
    } else {
        Nodo *actual = cabeza;
        while (actual->siguiente != nullptr) {
            actual = actual->siguiente;
        }
        actual->siguiente = nuevo;
    }
}

void eliminarNodo(Nodo *&cabeza, int valor) {
    if (cabeza == nullptr) return;

    if (cabeza->dato == valor) {
        Nodo *temp = cabeza;
        cabeza = cabeza->siguiente;
        delete temp;
        cout<<" Elemento eliminado"<<endl;
        return;
    }

    Nodo *actual = cabeza;
    while (actual->siguiente != nullptr && actual->siguiente->dato != valor) {
        actual = actual->siguiente;
    }

    if (actual->siguiente != nullptr) {
        Nodo *temp = actual->siguiente;
        actual->siguiente = temp->siguiente;
        delete temp;
        cout<<" Elemento eliminado"<<endl;
    } else {
        cout<<" Elemento no encontrado"<<endl;
    }
}

void recorrerLista(Nodo *cabeza) {
    Nodo *actual = cabeza;
    cout<<" Lista: ";
    while (actual != nullptr) {
        cout << actual->dato << " -> ";
        actual = actual->siguiente;
    }
    cout<<" NULL"<<endl;
}

int main() {
    Nodo *lista = nullptr;
    int opcion, valor;

    do {
        cout<<" 1. Insertar nodo"<<endl;
        cout<<" 2. Eliminar nodo"<<endl;
        cout<<" 3. Mostrar lista"<<endl;
        cout<<" 4. Salir"<<endl;
        cout<<" Escoja una opcion: ";
        cin>>opcion;
        cout<<endl;

        if (opcion == 1) {
            cout<<" Valor a insertar: ";
            cin>>valor;
            insertarFinal(lista, valor);
            cout<<endl;
        } else if (opcion == 2) {
            cout<<" Valor a eliminar: ";
            cin>>valor;
            eliminarNodo(lista, valor);
            cout<<endl;
        } else if (opcion == 3) {
            recorrerLista(lista);
        }
    } while (opcion != 4);
    
    while (lista != nullptr) {
        Nodo *temp = lista;
        lista = lista->siguiente;
        delete temp;
    }

    return 0;
}