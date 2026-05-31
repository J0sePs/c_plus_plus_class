/*
 * EJERCICIO 30: Esqueleto de proyecto
 * Escriba un programa en C++ que simule la estructura principal de un sistema de gestión de estudiantes mediante un menú de opciones.
 * El programa debe implementar una función para mostrar el menú, un bucle `while` para mantener la ejecución activa y una estructura `switch` para atender las opciones de añadir, mostrar, buscar o salir del sistema.
 */
#include <iostream>

using namespace std;

void displayMenu() {
    cout << "\n=== Sistema de Gestion de Estudiantes ===" << endl;
    cout << "1. Anadir estudiante" << endl;
    cout << "2. Mostrar estudiantes" << endl;
    cout << "3. Buscar estudiante" << endl;
    cout << "4. Salir" << endl;
    cout << "Seleccione una opcion: ";
}

int main() {
    bool running = true;

    while (running) {
        int option;
        displayMenu();
        cin >> option;

        switch (option) {
            case 1:
                cout << "[Demo] Anadir estudiante" << endl;
                break;
            case 2:
                cout << "[Demo] Mostrar estudiantes" << endl;
                break;
            case 3:
                cout << "[Demo] Buscar estudiante" << endl;
                break;
            case 4:
                cout << "Saliendo del sistema" << endl;
                running = false;
                break;
            default:
                cout << "Opcion invalida" << endl;
                break;
        }
    }

    return 0;
}



