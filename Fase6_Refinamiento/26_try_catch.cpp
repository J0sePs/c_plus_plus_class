/*
 * EJERCICIO 26: Control de excepciones con try-catch
 * Escriba un programa en C++ que intente acceder a una posición inválida de un vector utilizando el método `at`.
 * El programa debe capturar la excepción generada por dicho acceso fuera de rango y mostrar un mensaje de error controlado junto con el detalle técnico del problema.
 */
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<string> studentNames = {"Juan", "Maria"};

    try {
        cout << "Intentando acceder a indice 5..." << endl;
        cout << studentNames.at(5) << endl;
    } catch (const out_of_range& error) {
        cout << "Error controlado: indice fuera de rango." << endl;
        cout << "Detalle tecnico: " << error.what() << endl;
    }

    return 0;
}



