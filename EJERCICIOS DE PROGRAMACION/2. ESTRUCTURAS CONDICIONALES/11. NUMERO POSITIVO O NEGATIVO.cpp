#include <iostream>
using namespace std;
int main() {
    
    int n;
    
    cout<<"Ingrese un numero: ";
    cin>>n;
    
    if(n == 0) {
        cout<<" Es neutro"<<endl;
    } else if (n > 0) {
        cout<<"Es positivo"<<endl;
    } else {
        cout<<" Es negativo "<<endl;
    }
    
    return 0;
}