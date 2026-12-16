#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int n=1, min = 1, max = 100, numero = 0;
    srand(time(NULL));
    numero = rand() % (max - min + 1) + min;
    
    do {
        cout<<" Adivina el numero: ";
        cin>>n;
        if (n < min || n > max) {
            cout<<" El numero debe estar entre el 1 al 100";
        } else if (n < numero) {
            cout<<"   Mááás..."<<endl;
            cout<<" Intente otra vez"<<endl;
        } else if (n > numero) {
            cout<<"    Menos..."<<endl;
            cout<<" Pruebe otra vez"<<endl;
        } else {
            cout<<" Adivinaste el numero"<<endl;
        }
    } while (n != numero);
    
    cout<<" El numero aleatorio era: "<<numero<<endl;
    
    return 0;
}