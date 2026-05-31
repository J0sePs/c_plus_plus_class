/*
 * EJERCICIO 18: Recorrido de vectores paralelos
 * Escriba un programa en C++ que almacene nombres de estudiantes e identificadores en dos vectores relacionados.
 * El programa debe recorrer ambas colecciones en paralelo e imprimir cada nombre junto con su ID correspondiente.
 */
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<string> names = {"Juan", "Maria", "Carlos"};
    vector<int> ids = {101, 102, 103};

    for (size_t i = 0; i < names.size() && i < ids.size(); ++i) {
        cout << names[i] << " - ID: " << ids[i] << endl;
    }

    return 0;
}



