#include <iostream>
using namespace std;
int main() {
    
    int a=0, b=0, c=0;
    
    cout<<"Ingrese dos valores: ";
    cin>>a>>b;
    
    c = a;
    a = b;
    b = c;
        
    cout<<" Los valores intercambiados son: a = "<<a<<"   b = "<<b<<endl;
    
    return 0;
}