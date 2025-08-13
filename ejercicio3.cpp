#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main() {
    string opcion;
    cout << "Digite '1' para borrar A1 o '2' para abrir A5: ";
    cin >> opcion;

    if (opcion == "1") {
        if (remove("C:\\A1.txt") == 0) {
            cout << "Archivo A1 eliminado correctamente." << endl;
        } else {
            perror("Error al eliminar A1");
        }
    }
    else if (opcion == "2") {
        ifstream archivo("C:\\D3\\D31\\A5.txt");
        if (archivo.is_open()) {
            cout << "Archivo A5 abierto correctamente." << endl;
            string linea;
            while (getline(archivo, linea)) {
                cout << linea << endl;
            }
            archivo.close();
        } else {
            cout << "No se pudo abrir A5." << endl;
        }
    }
    else {
        cout << "Opción inválida." << endl;
    }

    return 0;
}
