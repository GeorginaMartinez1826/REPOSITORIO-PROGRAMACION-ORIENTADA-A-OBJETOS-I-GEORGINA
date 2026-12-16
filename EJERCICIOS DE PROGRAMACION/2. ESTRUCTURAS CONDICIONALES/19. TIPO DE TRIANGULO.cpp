#include <iostream>
using namespace std;
int main() {
    
    int a, b, c;
    
    cout<<"Ingrese los tres lados del triangulo: ";
    cin>>a>>b>>c;
    
    if (a+b>c && a+c>b && b+c>a) {
        if (a!=b && b!=c && c!=a) {
            cout<<"Triangulo escaleno"<<endl;
        } else if (a==b && b==c) {
            cout<<"Triangulo equilatero"<<endl;
        } else {
            cout<<"Triangulo isosceles"<<endl;
        }
    } else {
        cout<<" No forma un triangulo valido"<<endl;
    }
       
    return 0;
}