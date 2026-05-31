/*
 * EJERCICIO 08: Selección de opciones mediante switch
 * Escriba un programa en C++ que presente un menú principal con tres opciones numeradas al usuario.
 * El programa debe utilizar una estructura `switch` para mostrar un mensaje distinto según la opción seleccionada y un mensaje de error cuando la opción ingresada no corresponda a ninguna alternativa válida.
 */
#include <iostream>

using namespace std;

int main() {
    int option;

    cout << "Menu principal" << endl;
    cout << "1. Anadir" << endl;
    cout << "2. Ver" << endl;
    cout << "3. Salir" << endl;
    cout << "Seleccione una opcion: ";
    cin >> option;

    switch (option) {
        case 1:
            cout << "Opcion Anadir seleccionada" << endl;
            break;
        case 2:
            cout << "Opcion Ver seleccionada" << endl;
            break;
        case 3:
            cout << "Saliendo" << endl;
            break;
        default:
            cout << "Opcion invalida" << endl;
            break;
    }

    return 0;
}



