

#include <iostream>
#include <vector>
#include <string>
#include <limits>


using namespace std;

// ==========================================
// CLASE COMPUTADORA
// ==========================================

class Computadora {

private:
    int codigo;
    string marca;
    int memoriaRAM;
    bool disponible;
    bool danada;
    bool dañada;

public:

    // CONSTRUCTOR
    Computadora(int cod, string mar, int ram) {
        codigo = cod;
        marca = mar;

        if (ram > 0) {
            memoriaRAM = ram;
        }
        else {
            memoriaRAM = 1;
        }

        disponible = true;
        dañada = false;
    }

    // METODOS GET
    int getCodigo() {
        return codigo;
    }

    string getMarca() {
        return marca;
    }

    int getMemoriaRAM() {
        return memoriaRAM;
    }

    bool getDisponible() {
        return disponible;
    }

    bool getDañada() {
        return dañada;
    }

    // METODOS SET
    void setCodigo(int cod) {
        codigo = cod;
    }

    void setMarca(string mar) {
        marca = mar;
    }

    bool setMemoriaRAM(int ram) {
        if (ram > 0) {
            memoriaRAM = ram;
            return true;
        }
        else {
            cout << "Error: La RAM debe ser mayor que cero." << endl;
            return false;
        }
    }

    // ASIGNAR COMPUTADORA
    void asignar() {
        if (disponible && !dañada) {
            disponible = false;
            cout << "Computadora asignada correctamente." << endl;
        }
        else {
            cout << "No se puede asignar: equipo ocupado o dañado." << endl;
        }
    }

    // LIBERAR COMPUTADORA
    void liberar() {
        if (!disponible && !dañada) {
            disponible = true;
            cout << "Computadora liberada correctamente." << endl;
        }
        else {
            cout << "No se puede liberar este equipo." << endl;
        }
    }

    // REPORTAR DAÑO
    void reportarDaño() {
        if (!dañada) {
            dañada = true;
            disponible = false;
            cout << "Daño reportado correctamente." << endl;
        }
        else {
            cout << "La computadora ya esta dañada." << endl;
        }
    }

    // REPARAR COMPUTADORA
    void reparar() {
        if (dañada) {
            dañada = false;
            disponible = true;
            cout << "Computadora reparada correctamente." << endl;
        }
        else {
            cout << "Esta computadora no necesita reparacion." << endl;
        }
    }

    // MOSTRAR INFORMACION
    void mostrarInformacion() {
       
        cout << "Codigo: " << codigo << endl;
        cout << "Marca: " << marca << endl;
        cout << "Memoria RAM: " << memoriaRAM << " GB" << endl;

        cout << "Disponibilidad: ";
        cout << (disponible ? "Disponible" : "Ocupada") << endl;

        cout << "Estado: ";
        cout << (danada ? "DAÑADA" : "Sin daños") << endl;

      
    }
};


// FUNCION PRINCIPAL


int main() {

    vector<Computadora> computadoras;

    int cantidad;
    int codigo;
    int ram;
    string marca;

    
    cout << "   SISTEMA DE CONTROL DEL LABORATORIO" << endl;
    cout << "       CENTRO EDUCATIVO LOS SABIOS" << endl;
   

    // REGISTRAR COMPUTADORAS

    cout << "\nCuantas computadoras desea registrar? (Minimo 3): ";
    cin >> cantidad;

    while (cantidad < 3) {
        cout << "Debe registrar al menos 3 computadoras: ";
        cin >> cantidad;
    }

    for (int i = 0; i < cantidad; i++) {

        cout << "\nRegistro de computadora #" << i + 1 << endl;

        cout << "Ingrese el codigo: ";
        cin >> codigo;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Ingrese la marca: ";
        getline(cin, marca);

        cout << "Ingrese la memoria RAM (GB): ";
        cin >> ram;

        while (ram <= 0) {
            cout << "La RAM debe ser mayor que cero. Intente nuevamente: ";
            cin >> ram;
        }

        computadoras.push_back(Computadora(codigo, marca, ram));

        cout << "Computadora registrada correctamente." << endl;
    }

    // MENU PRINCIPAL

    int opcion;
    int indice;

    do {

        cout << "\nMENU PRINCIPAL" << endl;
        cout << "1. Mostrar todas las computadoras" << endl;
        cout << "2. Asignar computadora" << endl;
        cout << "3. Liberar computadora" << endl;
        cout << "4. Reportar daño" << endl;
        cout << "5. Reparar computadora" << endl;
        cout << "6. Mostrar informacion de un equipo" << endl;
        cout << "7. Salir" << endl;

        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion >= 2 && opcion <= 6) {

            cout << "\nIngrese el codigo de la computadora: ";
            cin >> codigo;

            indice = -1;

            // BUSCAR COMPUTADORA
            for (int i = 0; i < computadoras.size(); i++) {

                if (computadoras[i].getCodigo() == codigo) {
                    indice = i;
                    break;
                }
            }

            if (indice == -1) {

                cout << "No se encontro una computadora con ese codigo." << endl;

            }
            else {

                switch (opcion) {

                case 2:
                    computadoras[indice].asignar();
                    break;

                case 3:
                    computadoras[indice].liberar();
                    break;

                case 4:
                    computadoras[indice].reportarDaño();
                    break;

                case 5:
                    computadoras[indice].reparar();
                    break;

                case 6:
                    computadoras[indice].mostrarInformacion();
                    break;

                }
            }
        }

        else if (opcion == 1) {

            cout << "\nLISTA DE COMPUTADORAS REGISTRADAS" << endl;

            for (int i = 0; i < computadoras.size(); i++) {
                computadoras[i].mostrarInformacion();
            }

        }

        else if (opcion == 7) {

            cout << "\nGracias por utilizar el sistema." << endl;

        }

        else {

            cout << "\nOpcion no valida. Intente nuevamente." << endl;

        }

    } while (opcion != 7);

    return 0;
}
