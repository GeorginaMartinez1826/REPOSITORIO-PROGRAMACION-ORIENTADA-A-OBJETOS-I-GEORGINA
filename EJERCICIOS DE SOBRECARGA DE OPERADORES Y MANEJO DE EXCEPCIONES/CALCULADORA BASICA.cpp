#include <iostream> 
#include <stdexcept> 
using namespace std; 
int main() { 
    double a, b, resultado; 
    int operacion; 
    cout<<" Ingrese dos numeros: "; 
    cin>>a>>b;
    
    cout<<" 1. Suma"<<endl;
    cout<<" 2. Resta"<<endl;
    cout<<" 3. Multiplicacion"<<endl;
    cout<<" 4. Division"<<endl;
    cout<<" Escoja una operacion: ";
    cin>>operacion;

    try { 
        switch (operacion) { 
            case 1:   resultado = a + b; 
                break; 
            case 2:    resultado = a - b; 
                break; 
            case 3:   resultado = a * b; 
                break; 
            case 4: 
                
                if (b == 0) { 
                    throw runtime_error(" No se puede dividir entre 0");       
                } 
                resultado = a / b; 
                break; 
                    
            default: 
                throw runtime_error(" Operacion no valida"); 
        } 
        cout<<" Resultado: "<<resultado<<endl; 
    } 
    catch (const runtime_error& e) {
        cout<<" Error:"<<e.what()<<endl;
    }
        
    return 0; 
} 