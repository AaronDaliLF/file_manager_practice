#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // Desde D1, subimos un nivel (..) para ir al directorio padre,
    // luego entramos en D3 y D31 para abrir A5
    string ruta = "..\\D3\\D31\\A5.txt"; // ejemplo de archivo de texto

    ifstream archivo(ruta); // abrir en modo lectura
    if (archivo.is_open()) {
        cout << "Archivo A5 abierto correctamente." << endl;
        string linea;
        while (getline(archivo, linea)) {
            cout << linea << endl;
        }
        archivo.close();
    } else {
        cout << "No se pudo abrir el archivo A5." << endl;
    }

    return 0;
}
