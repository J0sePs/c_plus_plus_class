/*
 * EJERCICIO 28: Declaración de funciones en cabeceras
 * Escriba un programa en C++ que ejemplifique la declaración de una función que, en un proyecto real, se ubicaría en un archivo de cabecera.
 * El programa debe definir una función simple para mostrar un menú de ejemplo y demostrar cómo una declaración puede formar parte de la interfaz del módulo.
 */
#include <iostream>

using namespace std;

// En proyectos reales, esta declaracion iria en un archivo .h.
void displayMenu();

void displayMenu() {
    cout << "Menu de ejemplo desde una cabecera" << endl;
}

int main() {
    displayMenu();
    return 0;
}



