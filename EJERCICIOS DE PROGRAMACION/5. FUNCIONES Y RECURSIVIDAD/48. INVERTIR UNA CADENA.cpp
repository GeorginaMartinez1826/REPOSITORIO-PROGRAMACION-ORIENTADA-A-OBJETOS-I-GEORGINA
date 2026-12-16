#include <iostream>
#include <string>
using namespace std;

string invertir(const string& s) {
    if (s.length() <= 1) return s;
    return invertir(s.substr(1)) + s[0];
}
int main() {
    string a;
    cout<<" Ingrese una cadena: ";
    getline(cin, a);

    cout<<" Cadena invertida: "<<invertir(a)<<endl;
    
    return 0;
}