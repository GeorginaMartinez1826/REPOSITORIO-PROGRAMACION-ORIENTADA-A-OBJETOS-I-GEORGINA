#include <iostream>
using namespace std;

//METODO DE QUICK SORT
int dividir(int array[], int bajo, int alto) {
    int pivote = array[alto], temp;
    int i = bajo - 1;
    
    for(int j=bajo; j<= alto - 1; j++) {
        if(array[j]<pivote) {
            i++;
            temp = array[i];
            array[i] = array[j];
            array[j] = temp;
        }
    }
    temp = array[i + 1];
    array[i + 1] = array[alto];
    array[alto] = temp;
    return (i + 1);
}

void quickSort(int array[], int bajo, int alto) {
    if(bajo < alto) {
        int A = dividir(array, bajo, alto);
        quickSort(array, bajo, A - 1);
        quickSort(array, A + 1, alto);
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
    
    quickSort(A, 0, n - 1);
    cout<<" Array ordenado de forma ascendente: ";
    for (int i = 0; i < n; i++) {
        cout<<A[i]<<" ";
    }
    return 0;
}