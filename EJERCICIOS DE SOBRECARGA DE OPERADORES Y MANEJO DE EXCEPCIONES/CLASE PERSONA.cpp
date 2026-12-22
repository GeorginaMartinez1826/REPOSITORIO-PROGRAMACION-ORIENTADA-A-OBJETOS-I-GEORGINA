#include <cstdlib>
#include <iostream>
#include <string>
using namespace std;

class Persona {
private:
    string nombre;
    int años, meses, dias;

    int convertirADias() const { 
        return años * 360 + meses * 30 + dias; 
    }
    static Persona cambiarDeDiasA(const string& name, int t) {
        return Persona(name, t / 360, (t % 360) / 30, t % 30);
    }
public:
    Persona(string name = "", int a = 0, int m = 0, int d = 0)
        : nombre(name), años(a), meses(m), dias(d) {}

    Persona operator+(const Persona& f) const {
        return cambiarDeDiasA(" Suma de edades", convertirADias() + f.convertirADias());
    }
    Persona operator-(const Persona& f) const {
        return cambiarDeDiasA(" Diferencia de edades", abs(convertirADias() - f.convertirADias()));
    }
    bool operator==(const Persona& f) const { 
        return convertirADias() == f.convertirADias(); 
    }

    void mostrar() const {
        cout<<nombre<<": "<<años<<" años, "<<meses<<" meses, "<<dias<<" dias"<<endl;
    }

    bool leer() {
        cout<<"Nombre: ";
        getline(cin>>ws, nombre);
        cout << " Edad (años-meses-dias): ";
        return (cin>>años>>meses>>dias) && años >= 0 && años <= 150
               && meses >= 0 && meses < 12 && dias >= 0 && dias < 30;
    }
};

int main() {
    Persona p1, p2;
    if (!p1.leer() || !p2.leer()) {
        cout<<" Edad no valida (meses 0-11, dias 0-29)"<<endl;
        return 1;
    }
    p1.mostrar();
    p2.mostrar();
    (p1 + p2).mostrar();
    (p1 - p2).mostrar();
    cout<<(p1 == p2 ? "Tienen la misma edad" : "Tienen edades diferentes")<<endl;
}