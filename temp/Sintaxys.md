# C++ Syntax Template

## Basic structure
```cpp
#include <iostream>
using namespace std;

int main() {
    // code here
    return 0;
}
```

**Explicación:**
- `#include <iostream>`: permite usar entrada y salida estándar.
- `using namespace std;`: evita escribir `std::` en cada línea.
- `int main()`: punto de inicio del programa.

## Output
```cpp
cout << "message" << endl;
```

**Explicación:**
- `cout`: imprime en pantalla.
- `<<`: envía datos a la salida.
- `endl`: cambia de línea.

## Input
```cpp
cin >> variableName;
```

**Explicación:**
- `cin`: recibe datos del teclado.
- `>>`: guarda el dato en una variable.
- `variableName`: nombre de la variable donde se almacena el valor.

## Variables
```cpp
dataType variableName = value;
```

**Explicación:**
- `dataType`: tipo de dato, por ejemplo `int`, `double` o `string`.
- `variableName`: nombre de la variable.
- `value`: valor inicial.

## if / else
```cpp
if (condition) {
    // code if true
} else {
    // code if false
}
```

**Explicación:**
- `if`: evalúa una condición.
- `else`: se ejecuta si la condición es falsa.
- `condition`: expresión que devuelve verdadero o falso.

## switch
```cpp
switch (variableName) {
    case value1:
        // code
        break;
    case value2:
        // code
        break;
    default:
        // code
        break;
}
```

**Explicación:**
- `switch`: compara una variable con varios casos.
- `case`: define cada opción posible.
- `break;`: detiene la ejecución del caso.
- `default`: se ejecuta si no coincide ningún caso.

## for loop
```cpp
for (int i = start; i < limit; i++) {
    // repeated code
}
```

**Explicación:**
- `start`: valor inicial del contador.
- `limit`: valor hasta donde se repite el ciclo.
- `i++`: incrementa el contador.

## while loop
```cpp
while (condition) {
    // repeated code
}
```

**Explicación:**
- `while`: repite mientras la condición sea verdadera.
- `condition`: expresión que controla el ciclo.

## Function
```cpp
returnType functionName(parameters) {
    // code
    return value;
}
```

**Explicación:**
- `returnType`: tipo de dato que devuelve la función.
- `functionName`: nombre de la función.
- `parameters`: valores de entrada.
- `return value;`: devuelve el resultado.
