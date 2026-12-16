#include <iostream>
using namespace std;

//METODO DE SELECTION SORT
void selectionSort(int array[], int n) {
    int minValor;
	int temp;
	
	for(int i = 0; i < n-1; i++) {
	    minValor = i;
	    for(int j=i+1; j<n; j++) {
	        if(array[j]<array[minValor]) {
	           minValor = j;
	        }
	    }
	    temp = array[minValor];
	    array[minValor] = array[i];
	    array[i] = temp;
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
    
    selectionSort(A, n);
    cout<<" Array ordenado de forma ascendente: ";
    for (int i = 0; i < n; i++) {
        cout<<A[i]<<" ";
    }
    return 0;
}