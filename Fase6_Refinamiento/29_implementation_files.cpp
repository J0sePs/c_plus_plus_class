/*
 * EJERCICIO 29: Separación entre declaración e implementación
 * Escriba un programa en C++ que simule la organización de una clase mediante una declaración de interfaz y una implementación separada.
 * El programa debe definir una clase con un método declarado como parte de la interfaz y desarrollar su comportamiento en una implementación posterior dentro del mismo archivo de demostración.
 */
#include <iostream>

using namespace std;

// Simula una interfaz que normalmente iria en un .h.
class Printer {
public:
    void printWelcome() const;
};

// Simula una implementacion que normalmente iria en un .cpp.
void Printer::printWelcome() const {
    cout << "Implementacion separada de la declaracion" << endl;
}

int main() {
    Printer printer;
    printer.printWelcome();
    return 0;
}



