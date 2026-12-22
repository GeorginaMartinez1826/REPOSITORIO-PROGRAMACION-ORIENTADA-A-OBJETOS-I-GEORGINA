#include <iostream>
using namespace std;
int main() {
    int edad;
    cout<<"Ingrese su edad: ";
    cin>>edad;
    try {
        if (edad < 0) {
            throw runtime_error(" No es posible tener esa edad");
        }
        if (edad == 0) {
            cout<<" Usted es un(a) bebé"<<endl;
        } else {
            cout<<" Su edad es de: "<<edad<<" años";
        }
    }
    catch (const runtime_error& e) {
        cout<<" Error: "<<e.what();
    }
    return 0;
}