#include <iostream>
using namespace std;

int primeraAparicion(int array[], int n, int buscar) {
    int izquierda = 0, derecha = n - 1, resultado = -1;
    while (izquierda <= derecha) {
        int medio = izquierda + (derecha - izquierda) / 2;
        if (array[medio] == buscar) {
            resultado = medio;
            derecha = medio - 1;
        } else if (array[medio] < buscar) {
            izquierda = medio + 1;
        } else {
            derecha = medio - 1;
        }
    }
    return resultado;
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
    
    posicion = primeraAparicion(A, n, buscar);
    if (posicion != -1) {
        cout<<" Numero encontrado: "<<buscar<<endl;
        cout<<" primera aparicion en el array: "<<posicion<<endl;
    } else {
        cout<<" Numero no enontrado. No esta en la lista del array"<<endl;
    }
    
    return 0;
}