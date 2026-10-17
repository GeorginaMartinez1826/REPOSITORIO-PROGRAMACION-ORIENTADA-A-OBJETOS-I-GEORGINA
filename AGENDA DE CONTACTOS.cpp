#include <iostream>
#include <string>
#include <sstream>
using namespace std;

class Contacto 
{
    private: 
    
    string numero[100], nombre[100], correo[100], direccion[100], cumpleaños[100];
    bool bloqueado[100];
    int n;
    char respuesta;
    string name;
    
    public:
    
    void setNombre(int posicion, string nuevoNombre) {
        nombre[posicion] = nuevoNombre;
    }
    
    string getNombre(int posicion) {
        return nombre[posicion];
    }
    
    void setNumero(int posicion, string nuevoNumero) {
        numero[posicion] = nuevoNumero;
    }
    
    string getNumero(int posicion) {
        return numero[posicion];
    }
    
    void setCorreo(int posicion, string nuevoCorreo) {
        correo[posicion] = nuevoCorreo;
    }
    
    string getCorreo(int posicion) {
        return correo[posicion];
    }
    
    void setDireccion(int posicion, string nuevaDireccion) {
        direccion[posicion] = nuevaDireccion;
    }
    
    string getDireccion(int posicion) {
        return direccion[posicion];
    }
    
    int getCantidad() { return n; }
    
    void setCumpleaños(int posicion, string fecha) {
        cumpleaños[posicion] = fecha;
    }
    
    string getCumpleaños(int posicion) {
        return cumpleaños[posicion];
    }
    
    Contacto() {
        n=0;
        for (int i = 0; i < 100; i++) {
            bloqueado[i] = false;
        }
    }
    
    void setBloqueado(int posicion, bool estado) {
        bloqueado[posicion] = estado;
    }
    
    bool getBloqueado(int posicion) {
        return bloqueado[posicion];
    }
    
    void registrarNumero() 
    {
        cout<<"  ¿Cuántos numeros va a registrar? ";
        cin>>n;
        cout<<endl;
        
            cout<<"   NUEVO CONTACTO: "<<endl;
            cout<<"   Ingrese los datos del contacto: "<<endl;
            cout<<endl;
            for(int i=0; i<n; i++) 
            {
                string num, name, email, calle, dia, mes, year;
            
                cout<<"   Contacto: +51 ";
                cin>>num;
                cout<<"     Nombre: ";
                cin>>name;
                cout<<"     Correo electronico: ";
                cin>>email;
                cout<<"     Direccion: ";
                cin.ignore();
                getline(cin, calle);
                cout<<"     Fecha de nacimiento: ";
                cin>>dia>>mes>>year;
                cout<<endl;
            
                //Guardar los datos
                setNumero(i, "+51 " + num);
                setNombre(i, name);
                setCorreo(i, email);
                setDireccion(i, calle);
                setCumpleaños(i, dia + "/" + mes + "/" + year);
                cout<<"   Contacto guardado exitosamente..."<<endl;
                cout<<endl;
            }
    }
        
    void mostrarContacto() {
        if(n == 0) {
            cout<<"No hay contactos registrados...";
        }
        cout<<endl;
        cout<<"   ------- NUMEROS GUARDADOS -------"<<endl;
        cout<<endl;
        for(int i=0; i<n; i++) {
            cout<<"   "<<i + 1<<". "<<getNombre(i)<<"   "<<getNumero(i)<<endl;
        }
    }
    
    void listarContacto() 
    {
        if(n == 0) {
            cout<<"No hay contactos registrados..."<<endl;
            return;
        }
        cout<<endl;
        cout<<"   ------- LISTA DE CONTACTOS -------"<<endl;
        cout<<endl;
        
        string aux;
        
        //BUBBLE SORT
        for(int i = 0; i < n - 1; i++){
		   for(int j = i + 1; j < n; j++){
			   if(nombre[i] > nombre[j]) {
			      aux = nombre[i];
			      nombre[i] = nombre[j];
			      nombre[j] = aux;
			      
			      aux = numero[i];
			      numero[i] = numero[j];
			      numero[j] = aux;
			      
			      aux = correo[i];
			      correo[i] = correo[j];
			      correo[j] = aux;
			      
			      aux = direccion[i];
			      direccion[i] = direccion[j];
			      direccion[j] = aux;
			      
			      aux = cumpleaños[i];
			      cumpleaños[i] = cumpleaños[j];
			      cumpleaños[j] = aux;
			   }
	       }
	    }
	
        for(int i=0; i<n; i++) {
            cout<<"   "<<i + 1<<". "<<getNombre(i);
            if (getBloqueado(i)) {
                cout<<"(BLOQUEADO)";
            } else {
                cout<<"   "<<getNumero(i);
            }
            cout<<endl;
        }
    }
    
    int buscarContacto()
    {
        string buscarNombre;
        bool encontrado = false;
        cout<<endl;
        cout<<"   Buscar contactos: ";
        cin>>buscarNombre;
        cout<<endl;
        
        for(int i=0; i<n; i++) {
            if(getNombre(i) == buscarNombre) {
                cout<<"   Datos del contacto encontrado: "<<endl;
                cout<<"    Nombre: "<<getNombre(i)<<endl;
                cout<<"    Numero de celular: "<<getNumero(i)<<endl;
                cout<<"    Correo electronico: "<<getCorreo(i)<<endl;
                cout<<"    Dirección: "<<getDireccion(i)<<endl;
                cout<<"    Fecha de cumpleaños: "<<getCumpleaños(i)<<endl;
                cout<<endl;
                
                encontrado = true;
                return i;
            }
        }
        if(encontrado == false)
        {
            cout<<"   No se encontro el contacto"<<endl;
        }
        return -1;
    }
    
    void eliminarCont(int posicion)
    {
        for(int i = posicion; i < n - 1; i++) {
            nombre[i] = nombre[i + 1];
            numero[i] = numero[i + 1];
            correo[i] = correo[i + 1];
            direccion[i] = direccion[i + 1];
            cumpleaños[i] = cumpleaños[i + 1];
        }
        n--;
    }
    
    void bloquearCont(int posicion)
    {
        if(posicion >= 0 && posicion < n) {
            setBloqueado(posicion, true);
        }
    }
};

class Cumple : public Contacto
{
    public:
    
    void registrarCumpleaños(int posicion)
    {
        string dia, mes, year;
        
        cin>>dia>>mes>>year;
        setCumpleaños(posicion, dia + "/" + mes + "/" + year);
    }
    
    void cumpleañosDelDia(Contacto &contacto)
    {
        int diaActual, mesActual;
        cout<<"    Ingrese la fecha actual (dia / mes): ";
        cin>>diaActual>>mesActual;
        int n = contacto.getCantidad();
        
        int menosDias = 366;
        int dias[100];
        
        for (int i = 0; i < n; i++) {
            string fecha = contacto.getCumpleaños(i);
            int dia, mes, año;
            char separar1, separar2;
            
            stringstream ss(fecha);
            
            if (!(ss>>dia>>separar1>>mes>>separar2>>año) || separar1 != '/' || separar2 != '/') {
                dias[i] = 366;
                continue;
            }
            int faltan = 0;
            
            if (mes > mesActual || (mes == mesActual && dia >= diaActual)) {
                for (int m = mesActual; m < mes; m++) {
                    int diasDeUnMes = 28;
                
                if (m == 2) { diasDeUnMes = 28; 
                } else if (m==4 || m == 6 || m == 9 ||m == 11) {
                    diasDeUnMes = 30;
                } else { diasDeUnMes = 31; }
                
                if (m == mesActual) {
                    faltan += diasDeUnMes - diaActual;
                } else { faltan += diasDeUnMes; }
            }
            faltan += dia;
        } else {
            faltan = 365;
            for (int m = 1; m < mesActual; m++) {
                if (m == 2) {
                    faltan -= 28;
                } else if (m == 4 || m == 6 || m == 9 || m == 11) {
                    faltan -= 30;
                } else { faltan -= 31; }
            }
            faltan -= diaActual;
            
            for (int m = 1; m < mes; m++) {
                if (m == 2) { faltan += 28;
                } else if (m == 4 || m == 6 || m == 9 || m == 11) {
                    faltan += 30;
                } else { faltan += 31; }
            }
            faltan += dia;
        }
        dias[i] = faltan;
        if (faltan < menosDias) {
            menosDias = faltan;
        }
    }
    
    if (menosDias == 366) {
        cout<<"    No hay fecha validas..."<<endl;
        return;
    }
    if (menosDias == 0){
        cout<<"    Cumpleaños de hoy: "<<endl;
    } else {
        cout<<"    Próximo Cumpleaños "<<endl;
        cout<<"    Faltan "<<menosDias<<" dias"<<endl;
    }
    
    for (int i = 0; i < n; i++) {
        if (dias[i] == menosDias) {
            cout<<"    Nombre: "<<contacto.getNombre(i);
            
            if (contacto.getBloqueado(i)) {
                cout<<"    (BLOQUEADO)";
            } else {
                cout<<" | Fecha: "<<contacto.getCumpleaños(i);
            }
            cout<<endl;
        }
      }
    }
};

class Eliminar : public Contacto
{
    public:
    
    void eliminarContacto(Contacto &contacto)
    {
        string resEliminar;
        
        cout<<"    ¿Eliminar contacto (si = 1; no = 0)? ";
        cin>>resEliminar;
        
        if(resEliminar == "1") 
        {
            int posicion = contacto.buscarContacto();
            
            if(posicion != -1) {
                contacto.eliminarCont(posicion);
                cout<<"     Contacto eliminado"<<endl;
                cout<<endl;
            }
        } else {
            cout<<"     No se eliminó el contacto "<<endl;
        }
    }
    
    void bloquearContacto(Contacto &contacto)
    {
        string resBloquear, bloquear;
        
        cout<<"    ¿Desea bloquear algún contacto (si = 1; no = 0)? ";
        cin>>resBloquear;
        if(resBloquear == "1") {
            int posicion = contacto.buscarContacto();
            if (posicion == -1) {
                cout<<"    No se encontro el contacto "<<endl;
                return;
            }
            if (contacto.getBloqueado(posicion)) {
                cout<<"    Contacto bloqueado "<<endl;
                return;
            }
            cout<<"    ¿Bloquear contacto (si = 1; no = 0)? ";
            cin>>bloquear;
            if(bloquear == "1") {
                contacto.bloquearCont(posicion);
                cout<<"    Numero bloqueado..."<<endl;
                cout<<"    "<<contacto.getNombre(posicion)<<"   (BLOQUEADO)"<<endl;
            } else {
                cout<<"    No se bloqueo el contacto"<<endl;
            }
        } else {
            cout<<"    Operacio cancelada "<<endl;
        }
    }
};

class Editar : public Contacto
{
    public:
    
    void editarContacto(Contacto &contacto) 
    {
        string name;
        char respuesta;
        
        cout<<"   ¿DESEA EDITAR ALGUN CONTACTO? (Si = s; No = n) ";
        cin>>respuesta;
        
        respuesta = tolower(respuesta);
        
        if(respuesta == 's') 
        {
            int posicion = contacto.buscarContacto();
            
            string dato;
            int cambiar, puntos;
            int opcionEditar;
            bool salir = false;
          do 
          {
            cout<<endl;
            cout<<"    MODIFICAR: "<<endl;
            cout<<"    1. Nombre"<<endl;
            cout<<"    2. Numero de celular"<<endl;
            cout<<"    3. Correo electronico"<<endl;
            cout<<"    4. Dirección"<<endl;
            cout<<"    5. Fecha de cumpleaños"<<endl;
            cout<<"    6. Volver"<<endl;
            cout<<"    ¿Qué desea modificar? ";
            cin>>cambiar;
                
            switch (cambiar)
            {
                case 1: 
                {
                    cout<<"  Nuevo nombre: ";
                    cin>>dato;
                    contacto.setNombre(posicion, dato);
                    cout<<endl;
                    cout<<"  Actualizacion correcta..."<<endl;
                    break;
                }
                    
                case 2: 
                {
                    cout<<"  Nuevo numero: ";
                    cin>>dato;
                    contacto.setNumero(posicion, "+51" + dato);
                    cout<<endl;
                    cout<<"  Actualizacion correcta..."<<endl;
                    break;
                }
                    
                case 3: 
                {
                    cout<<"  Nuevo correo electronico: ";
                    cin>>dato;
                    contacto.setCorreo(posicion, dato);
                    cout<<endl;
                    cout<<"  Actualizacion correcta..."<<endl;
                    break;
                }
                    
                case 4: 
                {
                    cout<<"  Nueva dirección: ";
                    cin.ignore();
                    getline(cin, dato);
                    contacto.setDireccion(posicion, dato);
                    cout<<endl;
                    cout<<"  Actualizacion correcta..."<<endl;
                    break;
                }
                    
                case 5: 
                {
                    cout<<"  Nuevo fecha de cumpleaños: ";
                    cin>>dato;
                    contacto.setCumpleaños(posicion, dato);
                    cout<<endl;
                    cout<<"  Actualizacion correcta..."<<endl;
                    break;
                }
                    
                case 6: 
                {
                    cout<<"  Volviendo...";
                    break;
                }
                    
                default: 
                {
                    cout<<"Error"<<endl;
                    break;
                }  
            }
            
            if (cambiar >= 1 && cambiar <= 5) {
                cout<<endl;
                cout<<"   Desea continuar con el programa..."<<endl;
                cout<<"   1. Seguir modificando"<<endl;
                cout<<"   2. Salir de editar contacto"<<endl;
                cout<<"   ¿Qué desea? ";
                cin>>opcionEditar;
                cout<<endl;
                if(opcionEditar == 1) {
                    cambiar = 6;
                } else if(opcionEditar == 2) {
                    salir = true;
                    puntos = 8;
                }
            }
          } while(puntos != 8 && !salir);
            
        }
        else if(respuesta == 'n')
        {
            cout<<"   Okey...";
        }
    }
};


int main()
{
    int puntos, n, numero[100];
    
    Contacto numero_a = Contacto();
    Cumple cumpleaños_a = Cumple();
    Editar modificar_b = Editar();
    Eliminar borrar_a = Eliminar();
    
    int opcion;
    bool salir = false;
    
    do
    {
    
        cout<<" ===================================="<<endl;
        cout<<"               AGENDA                "<<endl;
        cout<<" ===================================="<<endl;
        cout<<"  1. Registrar contacto"<<endl;
        cout<<"  2. Editar contacto"<<endl;
        cout<<"  3. Listar contacto"<<endl;
        cout<<"  4. Eliminar contacto"<<endl;
        cout<<"  5. Bloquear contacto"<<endl;
        cout<<"  6. Buscar contacto"<<endl;
        cout<<"  7. Cumpleaños de hoy"<<endl;
        cout<<"  8. Salir"<<endl;
        cout<<endl;
        cout<<"  Escoge un numero según la agenda: ";
        cin>>puntos;
        cout<<endl;
        
        switch(puntos) 
        {
            case 1: 
            {
                numero_a.registrarNumero();
                cout<<endl;
                break;
            }
            
            case 2: 
            {
                modificar_b.editarContacto(numero_a);
                cout<<endl;
                break;
            }
            
            case 3:
            {
                numero_a.listarContacto();
                break;
            }
            
            case 4:
            {
                borrar_a.eliminarContacto(numero_a);
                break;
            }
            
            case 5:
            {
                borrar_a.bloquearContacto(numero_a);
                break;
            }
            
            case 6: 
            {
                numero_a.mostrarContacto();
                numero_a.buscarContacto();
                break;
            }
            
            case 7:
            {
                cumpleaños_a.cumpleañosDelDia(numero_a);
                break;
            }
            
            case 8:
            {
                cout<<"   Programa finalizado..."<<endl;
                break;
            }
        
        
            default: 
            {
                cout<<"Error"<<endl;
                break;
            }  
        } 
            
        if (puntos >= 1 && puntos <= 7) {
            cout<<endl;
            cout<<"   Desea continuar con el programa..."<<endl;
            cout<<"   1. Regresar al menu principal"<<endl;
            cout<<"   2. Salir"<<endl;
            cout<<"   ¿Qué desea? ";
            cin>>opcion;
            cout<<endl;
            if(opcion==1) {
                puntos = 7;
            } else if (opcion == 2) {
                salir = true;
                puntos = 8;
            }
        }
        
    } while(puntos != 8 && !salir); 
    
    return 0;
}