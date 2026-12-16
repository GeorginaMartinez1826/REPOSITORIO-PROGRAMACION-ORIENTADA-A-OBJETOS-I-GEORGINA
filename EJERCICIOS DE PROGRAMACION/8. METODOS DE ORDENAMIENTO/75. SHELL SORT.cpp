#include <iostream>
using namespace std;

//METODO DE SHELL SORT
void shellSort(int arr[], int n) {
    int temp;
    for (int m = n / 2; m > 0; m /= 2) {
        for (int i = m; i < n; i++) {
            temp = arr[i];
            int j;
            for (j = i; j >= m && arr[j - m] > temp; j -= m) {
                arr[j] = arr[j - m];
            }
            arr[j] = temp;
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
    
    shellSort(A, n);
    cout<<" Array ordenado de forma ascendente: ";
    for (int i = 0; i < n; i++) {
        cout<<A[i]<<" ";
    }
    return 0;
}