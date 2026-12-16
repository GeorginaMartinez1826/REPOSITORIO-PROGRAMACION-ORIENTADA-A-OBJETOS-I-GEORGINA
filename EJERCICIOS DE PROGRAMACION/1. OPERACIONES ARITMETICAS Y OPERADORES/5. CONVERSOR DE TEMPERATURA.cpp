#include <iostream>
using namespace std;
int main() {
    
    double temp, F=0, K=0;
    
    cout<<"Ingrese la temperatura (°C): ";
    cin>>temp;
    
    F = (9 * temp + 160) / 5;
    K = temp + 273;
        
    cout<<" "<<temp<<" °C en grados Fahrenheit es: "<<F<<" °F"<<endl;
    cout<<" "<<temp<<" °C en Kelvin es: "<<K<<" K"<<endl;
    
    return 0;
}