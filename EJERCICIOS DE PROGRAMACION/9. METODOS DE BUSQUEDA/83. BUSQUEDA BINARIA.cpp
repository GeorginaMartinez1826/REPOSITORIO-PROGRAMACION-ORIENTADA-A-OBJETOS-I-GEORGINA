#include <iostream>
using namespace std;
int main() 
{
    int n, A[100], buscar, posicion, aux;
    bool encontrado = false;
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
    
    int izquierda = 0, derecha = n - 1;
    
    while (izquierda <= derecha) {
        int medio = izquierda + (derecha - izquierda) / 2;
    
        if (A[medio] == buscar) {
            encontrado = true;
            posicion = medio;
            break;
        } else if (A[medio] < buscar) {
            izquierda = medio + 1;
        } else {
            derecha = medio - 1;
        }
    }
    
    if (encontrado) {
        cout<<" Numero encontrado: "<<buscar<<endl;
        cout<<" En la posicion: "<<posicion<<endl;
    } else {
        cout<<" Numero no enontrado. No esta en la lista del array"<<endl;
    }
    
    return 0;
}