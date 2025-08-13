#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    const char* ruta = "A1.txt"; // archivo en raíz de C:

    if (remove(ruta) == 0) {
        cout << "Archivo A1 eliminado correctamente." << endl;
    } else {
        perror("Error al eliminar el archivo A1");
    }
    return 0;
}
