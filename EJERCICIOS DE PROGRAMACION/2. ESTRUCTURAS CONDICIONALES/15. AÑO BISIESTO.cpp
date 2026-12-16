#include <iostream>
using namespace std;
int main() {
    
    int year;
    
    cout<<"Ingrese un año: ";
    cin>>year;
    
    if ((year%4==0 && year%100==0) || (year%400==0)) {
        cout<<"Es año bisiesto"<<endl;
    } else {
        cout<<" No es año bisiesto "<<endl;
    }
    
    return 0;
}