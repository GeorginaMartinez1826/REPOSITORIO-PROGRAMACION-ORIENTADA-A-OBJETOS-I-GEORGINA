#include <iostream>
using namespace std;
int main() {
    
    double n, porcentaje, descuento, totalpagar;
    
    cout<<"Ingrese el valor de su importe: ";
    cin>>n;
    
       if (n >= 200) {
           porcentaje = 0.15;
       } else if (n >= 100) {
           porcentaje = 0.1;
       } else if (n >= 50) {
           porcentaje = 0.05;
       } else {
           porcentaje = 0;
       }
       
    descuento = n * porcentaje;
    totalpagar = n - descuento;
    
       cout<<" La cantidad total a pagar es: "<<totalpagar<<" soles"<<endl;
    return 0;
}