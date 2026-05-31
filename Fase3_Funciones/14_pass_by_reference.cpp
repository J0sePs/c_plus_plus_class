/*
 * EJERCICIO 14: Paso de parámetros por referencia
 * Escriba un programa en C++ que actualice el promedio de un estudiante mediante una función que reciba el valor original por referencia.
 * El programa debe modificar directamente la variable enviada a la función y mostrar en pantalla el valor antes y después de la actualización.
 */
#include <iostream>

using namespace std;

void updateGpa(double& currentGpa, double newGrade) {
    currentGpa = (currentGpa + newGrade) / 2.0;
}

int main() {
    double currentGpa = 14.0;
    double newGrade = 18.0;

    cout << "Promedio antes: " << currentGpa << endl;
    updateGpa(currentGpa, newGrade);
    cout << "Promedio despues: " << currentGpa << endl;
    return 0;
}



