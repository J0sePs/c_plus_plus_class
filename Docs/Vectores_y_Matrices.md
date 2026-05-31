# Vectores y Matrices — Guía rápida (C++)

Esta plantilla explica, de forma sencilla y práctica, la sintaxis y uso básico de vectores y matrices en C++. Está pensada para que la uses como referencia mientras practicas.

**Índice**
- Introducción
- Vectores (`std::vector`)
  - Declaración e inicialización
  - Acceso e iteración
  - Operaciones comunes
  - Pasar vectores a funciones
  - Ejemplo completo
- Matrices (arreglos 2D)
  - Arreglo estático
  - Matriz dinámica con `std::vector`
  - Acceso e iteración
  - Operaciones comunes (suma, transpuesta)
  - Ejemplo completo
- Buenas prácticas
- Ejercicios sugeridos
- Recursos

---

## Introducción

- Un *vector* es un arreglo dinámico que puede cambiar de tamaño en tiempo de ejecución.
- Una *matriz* es típicamente un arreglo bidimensional; en C++ puedes usar arreglos nativos o `std::vector<std::vector<T>>` para mayor flexibilidad.

### Uso de `using namespace std;`

- Para facilitar la enseñanza se pueden simplificar los ejemplos con `using namespace std;` tras los `#include`.
- Esto evita escribir `std::` repetidamente (por ejemplo `vector<int>` en lugar de `std::vector<int>` y `cout` en lugar de `std::cout`).
- Atención: en proyectos grandes se recomienda evitarlo en cabeceras (`.h`) y prefierir prefijos `std::` para evitar colisiones de nombres. Para ejemplos y archivos `.cpp` de práctica está bien.

## Arrays (C-style) y `std::array`

- **C-style arrays**:
    - Sintaxis: `int a[5];` — tamaño fijo conocido en tiempo de compilación.
    - Son contiguos en memoria y eficientes, pero no realizan comprobación de límites.
    - Al pasarlos a funciones decaen a punteros (`int*`) y se pierde la información del tamaño.
    - No pueden asignarse directamente (no hay operador `=` que copie contenidos entre arrays C-style).

```cpp
#include <iostream>
using namespace std;

int main() {
        int a[3] = {1,2,3};
        for (int i = 0; i < 3; ++i) cout << a[i] << ' ';
        cout << '\n';
}
```

- **`std::array` (desde C++11)**:
    - Declaración: `std::array<int, 3> a;` (incluye `<array>`).
    - Es un contenedor de tamaño fijo con interfaz más segura: `size()`, `at()` (con comprobación), operador `=` funciona.

```cpp
#include <array>
#include <iostream>
using namespace std;

int main() {
        array<int,3> a = {1,2,3};
        cout << a.at(1) << '\n'; // hace comprobación de límites
}
```

- **Arrays dinámicos con `new[]`**:
    - Sintaxis: `int* p = new int[n];` y liberar con `delete[] p;`.
    - Menos seguro (riesgo de fugas y errores), use `std::vector` en su lugar para tamaño dinámico.

```cpp
int n = 5;
int* p = new int[n];
// usar p[i]
delete[] p;
```

### Diferencias clave con `std::vector`

- `vector` es dinámico: su tamaño puede cambiar en tiempo de ejecución (`push_back`, `resize`).
- Los arrays (C-style, `std::array`) tienen tamaño fijo: mejor para tamaños conocidos y pequeñas estructuras.
- `vector` ofrece gestión automática de memoria, métodos útiles (`size()`, `at()`, `reserve()`), y seguridad relativa (uso de `at()`).
- Ambos (`std::array` y `std::vector`) almacenan elementos de forma contigua en memoria.
- Recomendación: usar `std::array` para tamaños fijos conocidos en tiempo de compilación; usar `std::vector` para tamaños dinámicos; evitar `new[]`/C-style en código de alto nivel.

### Ejemplos rápidos de elección

- Tamaño conocido (3 elementos): `std::array<int,3>` (seguro, asignable).
- Tamaño desconocido o variable: `std::vector<int>`.
- Necesitas control muy bajo nivel (pocos casos): `new[]` y punteros.


## Vectores (`std::vector`)

### Declaración e inicialización

- Declarar un vector vacío:

```cpp
#include <vector>
#include <iostream>
using namespace std;
vector<int> v; // vector de enteros
```

- Declarar con tamaño y valor inicial:

```cpp
std::vector<int> a(5);       // 5 elementos, valor por defecto (0)
std::vector<int> b(4, 7);    // 4 elementos, todos con valor 7
```

- Inicializar con lista:

```cpp
std::vector<int> c = {1, 2, 3, 4};
```

### Acceso e iteración

- Acceso por índice (no hace comprobación de límites):

```cpp
int x = c[0];
```

- Acceso con comprobación (lanza excepción si fuera de rango):

```cpp
int y = c.at(2);
```

- Iterar con índice o con rango (C++11+):

```cpp
for (size_t i = 0; i < c.size(); ++i) { /* usar c[i] */ }
for (int val : c) { /* usar val */ }
```

### Operaciones comunes

- Añadir al final: `push_back`.
- Eliminar último: `pop_back`.
- Insertar en posición: `insert`.
- Obtener tamaño: `size()`.
- Redimensionar: `resize(n)`.
- Reservar capacidad: `reserve(n)` (evita reallocaciones frecuentes).

```cpp
c.push_back(5);
c.pop_back();
size_t n = c.size();
c.reserve(100);
```

### Pasar vectores a funciones

- Por const referencia (lectura): `void f(const std::vector<int>& v)`
- Por referencia (modificar): `void f(std::vector<int>& v)`
- Por valor (copia): `void f(std::vector<int> v)` (evitar si es grande)

```cpp
void printVec(const vector<int>& v) {
    for (int x : v) cout << x << ' ';
}
```

### Ejemplo completo (vectores)

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> nums = {1,2,3};
    nums.push_back(4);
    for (int x : nums) cout << x << ' ';
    cout << "\nSize: " << nums.size() << '\n';
    return 0;
}
```

## Matrices (arreglos 2D)

### Arreglo estático

- Declaración con tamaño conocido en tiempo de compilación:

```cpp
int A[3][4]; // 3 filas, 4 columnas
```

- Limita la flexibilidad y seguridad: evita para tamaños dinámicos.

### Matriz dinámica con `std::vector`

- Declarar una matriz r x c:

```cpp
int r = 3, c = 4;
std::vector<std::vector<int>> M(r, std::vector<int>(c, 0));
```

- Acceso:

```cpp
M[i][j] = 5; // 0 <= i < r, 0 <= j < c
```

- Redimensionar filas o columnas:

```cpp
M.resize(new_r);
for (auto &row : M) row.resize(new_c);
```

### Iteración (matrices)

```cpp
for (size_t i = 0; i < M.size(); ++i) {
    for (size_t j = 0; j < M[i].size(); ++j) {
        // usar M[i][j]
    }
}
```

### Operaciones comunes

- Sumar matrices (misma dimensión): recorrer y sumar elemento a elemento.
- Transpuesta: intercambiar filas por columnas.

Ejemplo suma:

```cpp
vector<vector<int>> add(
    const vector<vector<int>>& A,
    const vector<vector<int>>& B) {
    int r = A.size(), c = A[0].size();
    vector<vector<int>> C(r, vector<int>(c));
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            C[i][j] = A[i][j] + B[i][j];
    return C;
}
```

Ejemplo transpuesta:

```cpp
vector<vector<int>> transpose(const vector<vector<int>>& A) {
    int r = A.size();
    int c = A[0].size();
    vector<vector<int>> T(c, vector<int>(r));
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            T[j][i] = A[i][j];
    return T;
}
```

### Ejemplo completo (matriz)

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int r = 2, c = 3;
    vector<vector<int>> M = {{1,2,3},{4,5,6}};
    auto T = transpose(M);
    for (auto &row : T) {
        for (int x : row) cout << x << ' ';
        cout << '\n';
    }
}
```

## Buenas prácticas

- Prefiere `std::vector` sobre arreglos crudos cuando necesites tamaño dinámico.
- Usa `size_t` para índices y tamaños.
- Pasa vectores por `const&` si solo lees.
- Usa `reserve()` si conoces el tamaño aproximado para mejorar rendimiento.
- Comprueba dimensiones antes de operar con matrices (evitar accesos fuera de rango).
- Evita `vector<vector<T>>` cuando necesites matrices grandes y contiguas; en esos casos, usar un único `std::vector<T>` con indexación manual puede ser más eficiente.

## Ejercicios sugeridos

- Crear una función que encuentre el máximo en un `std::vector<int>`.
- Sumar dos matrices de la misma dimensión.
- Calcular la multiplicación de matrices (pequeña implementación con tres bucles).
- Transponer una matriz y verificar su doble transposición devuelve la original.

## Recursos

- Documentación `std::vector`: https://en.cppreference.com/w/cpp/container/vector
- Artículos y tutoriales básicos de C++ sobre arreglos y contenedores.

---

Si quieres puedo añadir más ejemplos resueltos, ejercicios con tests o una sección sobre "multiplicación de matrices" con código optimizado. ¡Dime qué prefieres!