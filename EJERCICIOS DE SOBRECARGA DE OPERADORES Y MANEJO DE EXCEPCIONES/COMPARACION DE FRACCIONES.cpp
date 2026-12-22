#include <iostream>
#include <stdexcept>
using namespace std;

class Fraccion {
    public:
    int numerador, denominador;
    
    Fraccion(int n, int d) {
        if (d == 0) {
            throw runtime_error("No es posible dividir entre 0");
        }
        if (d < 0) {
            n = -n;
            d = -d;
        }
        numerador = n;
        denominador = d;
    }
    
    bool operator==(const Fraccion f) const {
        return numerador*f.denominador == f.numerador*denominador;
    }
    
    bool operator<(const Fraccion f) const {
        return numerador*f.denominador < f.numerador*denominador;
    }
};

ostream& operator<<(ostream& os, const Fraccion& f) {
        os<<f.numerador<<" / "<<f.denominador;
        return os;
}

int main() {
    try { 
        int n1, d1, n2, d2;
        cout<<" Ingrese la primera fraccion: ";
        cin>>n1>>d1;
        cout<<" Ingrese la segunda fraccion: ";
        cin>>n2>>d2;
        Fraccion f1(n1, d1), f2(n2, d2);

        if (f1 == f2) 
            cout<<" Son equivalentes"<<endl;
        else if (f1 < f2)
            cout<<" El menor es: "<<f1<<endl;
        else
            cout<<" La menor es: "<<f2<<endl;
    } 
    catch (const runtime_error& e) {
        cout<<" Error: "<<e.what()<<endl;
    }
    return 0;
}