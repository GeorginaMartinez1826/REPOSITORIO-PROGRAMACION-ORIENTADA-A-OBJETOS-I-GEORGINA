#include <iostream>
using namespace std;
int main () {
    int n, original[100], A[100], B[100], C[100];
    
    cout<<" Ingrese el numero de terminos: ";
    cin>>n;
    cout<<" Ingrese los numeros: ";
    for (int i = 0; i < n; i++) {
        cin>>original[i];
        A[i] = B[i] = C[i] = original[i];
    }
    
    //METODO DE BUBBLE Sort
    int aux, compBubble = 0;
    for(int i=0; i< n - 1; i++){
		for(int j=0; j< n - i - 1; j++){
		    compBubble++;
			if(A[j] > A[j+1]) {
			   aux = A[j];
			   A[j] = A[j+1];
			   A[j+1] = aux;
			}
		}
	}

    //METODO DE SELECTION SORT
    int minValor, temp, compSelection = 0;
	for(int i = 0; i < n-1; i++) {
	    minValor = i;
	    for(int j=i+1; j<n; j++) {
	        compSelection++;
	        if(B[j]<B[minValor]) {
	           minValor = j;
	        }
	    }
	    temp = B[minValor];
	    B[minValor] = B[i];
	    B[i] = temp;
	}
	
	//METODO DE INSERTION SORT
    int m, i, j, compInsertion = 0;
    
    for(int i=1; i<n; i++) {
	    m = C[i];
	    j = i-1;
	        
	    while(j>=0) {
	        compInsertion++;
	        if(C[j]>m) {
	         C[j+1] = C[j];
	         j--;
	    } else {
	        break;
	      }
	    }
	    C[j+1] = m;
	}

    cout<<" Comparaciones: ";
    cout<<" Bubble Sort: "<<compBubble<<endl;
    cout<<" Selection Sort: "<<compSelection<<endl;
    cout<<" Insertion sort: "<<compInsertion<<endl;
    return 0;
}