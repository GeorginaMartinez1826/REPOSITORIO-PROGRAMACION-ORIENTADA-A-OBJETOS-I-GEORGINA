#include <iostream>
using namespace std;
int main() {
    
    int a=0, b=0;
    
    cout<<"Ingrese dos valores: ";
    cin>>a>>b;
    
    a = a + b;
    b = a - b;
    a = a - b;
        
    cout<<" Los valores intercambiados son: a="<<a<<"  b="<<b<<endl;
    
    return 0;
}