# Funciones en C++ (resumen general)

## Sintaxis general
```cpp
returnType functionName(parameters) {
    // code
    return value;
}
```

**Explicación:**
- `returnType`: tipo de dato que devuelve la función (`int`, `double`, `void`, etc.).
- `functionName`: nombre de la función (camelCase o snake_case).
- `parameters`: lista de parámetros de entrada (tipo y nombre), separados por comas.
- `value`: valor devuelto (debe coincidir con `returnType`).

### Ejemplos de `value` (retorno):

**Retornar un `int`:**
```cpp
int sum(int a, int b) {
    return a + b;  // valor: resultado de la suma
}
```

**Retornar un `double`:**
```cpp
double average(double a, double b) {
    return (a + b) / 2.0;  // valor: promedio calculado
}
```

**Retornar un `string`:**
```cpp
#include <string>
using namespace std;

string greet(string name) {
    return "Hola, " + name;  // valor: texto concatenado
}
```

**Retornar un `bool` (verdadero/falso):**
```cpp
bool isEven(int x) {
    return x % 2 == 0;  // valor: true o false
}
```

**No retornar nada (`void`):**
```cpp
void printMessage() {
    cout << "Mensaje en pantalla" << endl;
    // NO hay return (o return; sin valor)
}
```

**Retornar basado en una condición:**
```cpp
int maxNumber(int a, int b) {
    if (a > b) {
        return a;  // valor: a
    } else {
        return b;  // valor: b
    }
}
```

---

## ¿Qué es una función?
Una **función** es un bloque de código con nombre que:
- puede **recibir parámetros** (entradas),
- puede **devolver un valor** (`return`) o no (`void`),
- se puede **reutilizar** llamándola desde distintos lugares.

---

## 1) Declaración (prototipo) y definición
**Prototipo (opcional, pero recomendado cuando defines abajo de `main`)**
```cpp
int sum(int a, int b);
```

**Definición**
```cpp
int sum(int a, int b) {
    return a + b;
}
```

**Explicación:**
- `int`: tipo que devuelve la función.
- `sum`: nombre de la función.
- `(int a, int b)`: parámetros de entrada.
- `return ...;`: valor devuelto (debe coincidir con el tipo).

---

## 2) Llamar (usar) una función
```cpp
#include <iostream>
using namespace std;

int sum(int a, int b) {
    return a + b;
}

int main() {
    int result = sum(10, 5);
    cout << "Resultado: " << result << endl;
    return 0;
}
```

**Explicación:**
- `sum(10, 5)`: llamada a la función con argumentos.
- `result`: guarda el valor retornado.

---

## 3) Funciones `void` (sin retorno)
```cpp
void printHello() {
    cout << "Hola" << endl;
}
```

**Explicación:**
- `void`: la función **no devuelve** un valor.
- Se usa para acciones: imprimir, mostrar menús, etc.

---

## 4) Funciones con `return` (con retorno)
```cpp
double average(double a, double b) {
    return (a + b) / 2.0;
}
```

**Explicación:**
- Debe devolver **un valor del tipo** indicado (o convertible a ese tipo).

---

## 5) Parámetros: por valor y por referencia
### a) Paso por valor (copia)
```cpp
int square(int x) {
    return x * x;
}
```

**Explicación:**
- `x` es una **copia** del argumento. Cambiar `x` no cambia la variable original.

### b) Paso por referencia (modifica el original)
```cpp
void addOne(int& x) {
    x = x + 1;
}
```

**Explicación:**
- `int& x`: referencia. Si cambias `x`, cambia la variable original.

### c) Referencia constante (no copia y no modifica)
```cpp
#include <string>

int lengthOf(const string& text) {
    return static_cast<int>(text.size());
}
```

**Explicación:**
- `const string&`: evita copias y garantiza que la función no modifica el texto.

---

## 6) Parámetros con valor por defecto
```cpp
#include <iostream>
using namespace std;

void greet(string name = "Invitado") {
    cout << "Hola, " << name << endl;
}

int main() {
    greet();
    greet("Ana");
}
```

**Explicación:**
- Si no pasas el argumento, se usa el valor por defecto.
- Los parámetros con default suelen ir **al final**.

---

## 7) Sobrecarga (overloading)
Mismo nombre, diferentes parámetros.

```cpp
int sum(int a, int b) {
    return a + b;
}

double sum(double a, double b) {
    return a + b;
}
```

**Explicación:**
- El compilador elige la función según los tipos/cantidad de argumentos.

---

## 8) Scope (alcance) dentro de funciones
### a) Variables locales
```cpp
void example() {
    int x = 10; // existe solo dentro de example()
}
```

**Explicación:**
- Una variable local vive dentro del bloque `{ ... }` donde se declara.

### b) Variables globales vs locales (shadowing)
```cpp
#include <iostream>
#include <string>
using namespace std;

string universityName = "Universidad Central"; // global

void printUniversity() {
    cout << "Global: " << universityName << endl;
}

int main() {
    string universityName = "Universidad Local"; // local (tapa a la global)

    printUniversity();
    cout << "Local: " << universityName << endl;
}
```

**Explicación:**
- La variable local con el mismo nombre **tapa** a la global en ese scope.
- Si necesitas acceder explícitamente a la global (en general, evitarlo), puedes usar `::`.

Ejemplo con `::`:
```cpp
cout << ::universityName << endl; // accede a la global
```

---

## 9) `main()` es una función especial
```cpp
int main() {
    // tu programa empieza aquí
    return 0;
}
```

**Explicación:**
- Es el punto de entrada del programa.
- Devuelve un código al sistema operativo (`0` suele significar "todo ok").

---

## 10) Reglas rápidas / buenas prácticas
- Declara funciones **antes de usarlas** (prototipo arriba o definición arriba).
- Si una función no debe modificar un parámetro grande (por ejemplo `string`), usa `const &`.
- Evita variables globales salvo casos muy justificados.
- Nombres claros: `calculateAverage`, `printMenu`, `readInt`, etc.
