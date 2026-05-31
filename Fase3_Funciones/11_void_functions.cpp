/*
 * EJERCICIO 11: Funciones sin valor de retorno
 * Escriba un programa en C++ que defina una función `void` encargada de mostrar un menú principal en pantalla.
 * El programa debe invocar dicha función desde `main` para imprimir las opciones del menú sin devolver ningún resultado numérico.
 */
#include <iostream>

using namespace std;

void displayMenu() {
    cout << "Menu principal" << endl;
    cout << "1. Anadir estudiante" << endl;
    cout << "2. Ver estudiantes" << endl;
    cout << "3. Salir" << endl;
}

int main() {
    displayMenu();
    return 0;
}



