
#include <iostream>
#include <string>
#include <vector>
#include <limits>

using namespace std;

// Clase Computadora
class Computadora {
private:
    string codigo;
    string marca;
    int memoriaRAM;
    bool disponible;
    bool danada;

public:
    // Constructor
    Computadora(string c, string m, int ram) {
        codigo = c;
        marca = m;
        memoriaRAM = (ram > 0) ? ram : 1;
        disponible = true;
        danada = false;
    }

    // Metodos get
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

    // Metodos set
    void setCodigo(string c) {
        codigo = c;
    }

    void setMarca(string m) {
        marca = m;
    }

    void setMemoriaRAM(int ram) {
        if (ram > 0) {
            memoriaRAM = ram;
        }
        else {
            cout << "La memoria RAM debe ser mayor que cero.\n";
        }
    }

    // Asignar computadora
    void asignar() {
        if (disponible && !danada) {
            disponible = false;
            cout << "\nComputadora asignada correctamente.\n";
        }
        else {
            cout << "\nLa computadora esta ocupada o danada.\n";
        }
    }

    // Liberar computadora
    void liberar() {
        if (!disponible && !danada) {
            disponible = true;
            cout << "\nComputadora liberada correctamente.\n";
        }
        else {
            cout << "\nNo se puede liberar esta computadora.\n";
        }
    }

    // Reportar dano
    void reportarDano() {
        if (!danada) {
            danada = true;
            disponible = false;
            cout << "\nDano reportado correctamente.\n";
        }
        else {
            cout << "\nLa computadora ya esta reportada como danada.\n";
        }
    }

    // Reparar computadora
    void reparar() {
        if (danada) {
            danada = false;
            disponible = true;
            cout << "\nComputadora reparada correctamente.\n";
        }
        else {
            cout << "\nLa computadora no necesita reparacion.\n";
        }
    }

    // Mostrar informacion
    void mostrarInformacion() {
        cout << "\nCodigo: " << codigo << endl;
        cout << "Marca: " << marca << endl;
        cout << "Memoria RAM: " << memoriaRAM << " GB" << endl;

        if (danada) {
            cout << "Estado: Danada" << endl;
        }
        else if (disponible) {
            cout << "Estado: Disponible" << endl;
        }
        else {
            cout << "Estado: Ocupada" << endl;
        }

        cout << "------------------------------\n";
    }
};

// Funcion para validar numeros enteros
int leerEntero() {
    int numero;

    while (!(cin >> numero)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Ingrese un numero valido: ";
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return numero;
}

// Programa principal
int main() {

    vector<Computadora> computadoras;

    string codigo, marca;
    int ram, opcion, equipo;

    cout << "====================================\n";
    cout << "   CENTRO EDUCATIVO LOS SABIOS\n";
    cout << "     LABORATORIO DE INFORMATICA\n";
    cout << "====================================\n";

    // Registrar tres computadoras
    for (int i = 0; i < 3; i++) {

        cout << "\nREGISTRO DE COMPUTADORA " << i + 1 << endl;

        cout << "Ingrese el codigo: ";
        getline(cin, codigo);

        cout << "Ingrese la marca: ";
        getline(cin, marca);

        do {
            cout << "Ingrese la memoria RAM en GB: ";
            ram = leerEntero();

            if (ram <= 0) {
                cout << "La RAM debe ser mayor que cero.\n";
            }

        } while (ram <= 0);

        computadoras.push_back(
            Computadora(codigo, marca, ram)
        );
    }

    // Menu principal
    do {

        cout << "\n====================================\n";
        cout << "           MENU PRINCIPAL\n";
        cout << "====================================\n";
        cout << "1. Asignar computadora\n";
        cout << "2. Liberar computadora\n";
        cout << "3. Reportar dano\n";
        cout << "4. Reparar computadora\n";
        cout << "5. Mostrar todas las computadoras\n";
        cout << "6. Salir\n";
        cout << "====================================\n";
        cout << "Seleccione una opcion: ";

        opcion = leerEntero();

        if (opcion >= 1 && opcion <= 4) {

            cout << "\nSeleccione una computadora:\n";

            for (int i = 0; i < computadoras.size(); i++) {
                cout << i + 1 << ". "
                     << computadoras[i].getCodigo()
                     << " - "
                     << computadoras[i].getMarca()
                     << endl;
            }

            cout << "Numero de computadora: ";
            equipo = leerEntero();

            if (equipo >= 1 && equipo <= computadoras.size()) {

                switch (opcion) {

                case 1:
                    computadoras[equipo - 1].asignar();
                    break;

                case 2:
                    computadoras[equipo - 1].liberar();
                    break;

                case 3:
                    computadoras[equipo - 1].reportarDano();
                    break;

                case 4:
                    computadoras[equipo - 1].reparar();
                    break;
                }
            }
            else {
                cout << "\nComputadora no valida.\n";
            }
        }
        else if (opcion == 5) {

            cout << "\nLISTA DE COMPUTADORAS\n";

            for (int i = 0; i < computadoras.size(); i++) {
                computadoras[i].mostrarInformacion();
            }
        }
        else if (opcion == 6) {
            cout << "\nGracias por utilizar el sistema.\n";
        }
        else {
            cout << "\nOpcion no valida.\n";
        }

    } while (opcion != 6);

    return 0;
}
