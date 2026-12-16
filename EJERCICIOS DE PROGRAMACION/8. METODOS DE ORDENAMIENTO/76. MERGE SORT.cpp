#include <iostream>
using namespace std;

//METODO DE MERGE SORT
void merge(int array[], int inicio, int medio, int fin) {
    int n1 = medio - inicio + 1;
    int n2 = fin - medio;
    
    int izquierda[n1], derecha[n2];
    //Copiar elementos de la parte izquierda
    for(int i=0; i<n1; i++) {
        izquierda[i]=array[inicio + i];
    }
    //Copiar elementos de la parte derecha
    for(int j=0; j<n2; j++) {
        derecha[j]=array[medio + 1 + j];
    }
        
    int i = 0, j = 0, k = inicio;
    
    while(i<n1 && j<n2) {
        if(izquierda[i]<=derecha[j]) {
            array[k++]=izquierda[i++];
            i++;
        } else {
            array[k++]= derecha[j++];
        }
    }
    
    while(i<n1) {
        array[k++] = izquierda[i++];
    }
    while(j<n2) {
        array[k++] = derecha[j++];
    }
}

void mergeSort(int array[], int inicio, int fin) {
    if(inicio<fin) {
        int medio = inicio + (fin - inicio) / 2;
        
        mergeSort(array, inicio, medio);
        mergeSort(array, medio + 1, fin);
        merge(array, inicio, medio, fin);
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
    
    mergeSort(A, 0, n - 1);
    cout<<" Array ordenado de forma ascendente: ";
    for (int i = 0; i < n; i++) {
        cout<<A[i]<<" ";
    }
    return 0;
}