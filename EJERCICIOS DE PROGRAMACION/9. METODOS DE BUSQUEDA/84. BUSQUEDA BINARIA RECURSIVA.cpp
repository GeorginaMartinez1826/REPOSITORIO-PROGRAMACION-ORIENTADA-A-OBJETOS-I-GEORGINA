#include <iostream>
using namespace std;

int busquedaBinaria(int array[], int izquierda, int derecha, int buscar) {
    if (izquierda > derecha)
        return -1;
        
        int medio = izquierda + (derecha - izquierda) / 2;
        if (array[medio] == buscar) 
            return medio;
        if (array[medio] < buscar)
            return busquedaBinaria(array, medio + 1, derecha, buscar);
        return busquedaBinaria(array, izquierda, medio - 1, buscar);
}

int main() 
{
    int n, A[100], buscar, posicion, aux;
    
    cout<<" Ingrese la cantidad de terminos: ";
    cin>>n;
    cout<<" Ingrese los numeros: ";
    for (int i = 0; i < n; i++) {
        cin>>A[i];
    }
    
    for(int i=0; i< n - 1; i++){
		for(int j=0; j< n - i - 1; j++){
			if(A[j] > A[j+1]) {
			   aux = A[j];
			   A[j] = A[j+1];
			   A[j+1] = aux;
			}
		}
	}
	cout<<" Array ordenado: ";
	for (int i = 0; i < n; i++) {
	    cout<<A[i]<<" ";
	}
	cout<<endl;
    cout<<" Ingrese el numero que quiere buscar: ";
    cin>>buscar;
    
    posicion = busquedaBinaria(A, 0, n - 1, buscar);
    if (posicion != -1) {
        cout<<" Numero encontrado: "<<buscar<<endl;
        cout<<" En la posicion: "<<posicion<<endl;
    } else {
        cout<<" Numero no enontrado. No esta en la lista del array"<<endl;
    }
    
    return 0;
}