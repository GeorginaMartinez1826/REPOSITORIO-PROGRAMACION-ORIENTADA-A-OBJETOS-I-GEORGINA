#include <iostream>
using namespace std;
int main() 
{
    int n, A[100], aux, nuevo;
    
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
    cout<<" Ingrese el numero nuevo: ";
    cin>>nuevo;
    
    int i = n - 1;
    while (i >= 0 && A[i] > nuevo) {
        A[i + 1] = A[i];
        i--;
    }
    A[i + 1] = nuevo;
    n++;
    
    cout<<" Array actualizado: ";
    for (int j = 0; j < n; j++)
        cout<<A[j]<<" ";
    cout<<endl;
    
    return 0;
}