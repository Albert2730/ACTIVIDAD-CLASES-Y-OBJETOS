#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Computadora {

private:
    string codigo;
    string marca;
    int memoriaRAM;
    bool disponible;
    bool danada;

public:

    // Constructor
    Computadora(string cod, string mar, int ram) {
        codigo = cod;
        marca = mar;
        memoriaRAM = ram;
        disponible = true;
        danada = false;
    }

    // Metodos GET
    string getCodigo() {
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

    bool getDanada() {
        return danada;
    }

    // Metodos SET
    void setCodigo(string cod) {
        codigo = cod;
    }

    void setMarca(string mar) {
        marca = mar;
    }

    void setMemoriaRAM(int ram) {
        if (ram > 0) {
            memoriaRAM = ram;
        }
        else {
            cout << "Error: la memoria RAM debe ser mayor que cero." << endl;
        }
    }

    // Asignar computadora
    void asignar() {
        if (disponible && !danada) {
            disponible = false;
            cout << "Computadora asignada correctamente." << endl;
        }
        else {
            cout << "No se puede asignar. Esta ocupada o danada." << endl;
        }
    }

    // Liberar computadora
    void liberar() {
        if (!disponible && !danada) {
            disponible = true;
            cout << "Computadora liberada correctamente." << endl;
        }
        else {
            cout << "No se puede liberar esta computadora." << endl;
        }
    }

    // Reportar dano
    void reportarDano() {
        if (!danada) {
            danada = true;
            disponible = false;
            cout << "Dano reportado correctamente." << endl;
        }
        else {
            cout << "La computadora ya esta reportada como danada." << endl;
        }
    }

    // Reparar computadora
    void reparar() {
        if (danada) {
            danada = false;
            disponible = true;
            cout << "Computadora reparada correctamente." << endl;
        }
        else {
            cout << "La computadora no necesita reparacion." << endl;
        }
    }

    // Mostrar informacion
    void mostrarInformacion() {
        cout << "\nCodigo: " << codigo << endl;
        cout << "Marca: " << marca << endl;
        cout << "Memoria RAM: " << memoriaRAM << " GB" << endl;

        cout << "Disponibilidad: ";
        if (disponible) {
            cout << "Disponible" << endl;
        }
        else {
            cout << "Ocupada" << endl;
        }

        cout << "Estado: ";
        if (danada) {
            cout << "Danada" << endl;
        }
        else {
            cout << "Funcionando" << endl;
        }
    }
};

// PROGRAMA PRINCIPAL
int main() {

    vector<Computadora> computadoras;

    int cantidad;
    int opcion;
    int indice;
    int ram;

    string codigo;
    string marca;

    cout << "========================================" << endl;
    cout << "   SISTEMA DE CONTROL DEL LABORATORIO" << endl;
    cout << "========================================" << endl;

    // Registro de computadoras
    do {
        cout << "\nCuantas computadoras desea registrar? (Minimo 3): ";
        cin >> cantidad;

        if (cantidad < 3) {
            cout << "Debe registrar al menos 3 computadoras." << endl;
        }

    } while (cantidad < 3);

    for (int i = 0; i < cantidad; i++) {

        cout << "\nCOMPUTADORA " << i + 1 << endl;

        cout << "Ingrese el codigo: ";
        cin >> codigo;

        cout << "Ingrese la marca: ";
        cin >> marca;

        do {
            cout << "Ingrese la memoria RAM en GB: ";
            cin >> ram;

            if (ram <= 0) {
                cout << "La RAM debe ser mayor que cero." << endl;
            }

        } while (ram <= 0);

        computadoras.push_back(Computadora(codigo, marca, ram));
    }

    // Menu principal
    do {

        cout << "\n================================" << endl;
        cout << "          MENU PRINCIPAL" << endl;
        cout << "================================" << endl;
        cout << "1. Asignar computadora" << endl;
        cout << "2. Liberar computadora" << endl;
        cout << "3. Reportar dano" << endl;
        cout << "4. Reparar computadora" << endl;
        cout << "5. Mostrar todas las computadoras" << endl;
        cout << "6. Salir" << endl;

        cout << "\nSeleccione una opcion: ";
        cin >> opcion;

        if (opcion >= 1 && opcion <= 4) {

            cout << "\nComputadoras registradas: " << computadoras.size() << endl;
            cout << "Seleccione el numero de computadora: ";
            cin >> indice;

            if (indice < 1 || indice > static_cast<int>(computadoras.size())) {
                cout << "Numero de computadora no valido." << endl;
            }
            else {

                indice--;

                switch (opcion) {

                case 1:
                    computadoras[indice].asignar();
                    break;

                case 2:
                    computadoras[indice].liberar();
                    break;

                case 3:
                    computadoras[indice].reportarDano();
                    break;

                case 4:
                    computadoras[indice].reparar();
                    break;

                }
            }
        }

        else if (opcion == 5) {

            cout << "\n======= LISTA DE COMPUTADORAS =======" << endl;

            for (int i = 0; i < static_cast<int>(computadoras.size()); i++) {
                cout << "\nCOMPUTADORA NUMERO " << i + 1 << endl;
                computadoras[i].mostrarInformacion();
                cout << "-----------------------------------" << endl;
            }
        }

        else if (opcion == 6) {
            cout << "\nGracias por utilizar el sistema." << endl;
        }

        else {
            cout << "\nOpcion incorrecta. Intente nuevamente." << endl;
        }

    } while (opcion != 6);

    return 0;
}