#include <iostream>
using namespace std;

//METODO DE INSERTION SORT
void insertionSort(int array[], int n) {
    int m, i, j;
    
    for(int i=1; i<n; i++) {
	    m = array[i];
	    j = i-1;
	        
	    while(j>=0 && array[j]>m) {
	         array[j+1] = array[j];
	         j--;
	    }
	    array[j+1] = m;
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
    
    insertionSort(A, n);
    cout<<" Array ordenado de forma ascendente: ";
    for (int i = 0; i < n; i++) {
        cout<<A[i]<<" ";
    }
    return 0;
}