#include <iostream>
using namespace std;

//METODO DE BUBBLE Sort
void bubbleSort(int array[], int n) {
    int aux;
    for(int i=0; i < n - 1; i++){
		for(int j=0; j < n - i - 1; j++){
			if(array[j] < array[j+1]) {
			   aux = array[j];
			   array[j] = array[j+1];
			   array[j+1] = aux;
			}
		}
	}
}

int main () {
    int n, A[100];
    
    cout<<" Ingrese el numero de terminos: ";
    cin>>n;
    cout<<" Ingrese los numeros: ";
    for (int i = 0; i < n; i++) {
        cin>>A[i];
    }
    
    bubbleSort(A, n);
    cout<<" Array ordenado de forma descendente: ";
    for (int i = 0; i < n; i++) {
        cout<<A[i]<<" ";
    }
    return 0;
}