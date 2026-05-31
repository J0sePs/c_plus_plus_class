# Refinamiento en C++ — Guía de Buenas Prácticas

Esta guía cubre técnicas avanzadas para escribir código robusto y profesional: manejo de excepciones, validación de entrada, organización de archivos y estructura de proyectos.

**Índice**
- Manejo de Excepciones (try/catch)
- Validación de Entrada y Estado de `cin`
- Archivos de Cabecera (.h) e Implementación (.cpp)
- Estructura de Proyectos
- Buenas Prácticas
- Ejercicios Sugeridos

---

## 1. Manejo de Excepciones (try/catch)

Las excepciones permiten detectar y manejar errores de forma controlada sin "explotar" el programa.

### Sintaxis básica

```cpp
#include <iostream>
using namespace std;

int main() {
    try {
        // Código que podría generar una excepción
        int a = 10, b = 0;
        if (b == 0) {
            throw runtime_error("¡No puedes dividir entre cero!");
        }
        cout << a / b << '\n';
    }
    catch (runtime_error& e) {
        // Manejar la excepción
        cout << "Error capturado: " << e.what() << '\n';
    }
    catch (...) {
        // Atrapar cualquier otra excepción
        cout << "Error desconocido\n";
    }
    
    cout << "El programa continúa normalmente\n";
    return 0;
}
```

### Tipos de excepciones comunes

```cpp
#include <stdexcept>
using namespace std;

try {
    throw invalid_argument("Argumento inválido");       // Parámetro incorrecto
    throw out_of_range("Índice fuera de rango");        // Acceso fuera de límites
    throw runtime_error("Error en tiempo de ejecución"); // Error general
    throw logic_error("Error lógico en el programa");     // Lógica incorrecta
}
catch (invalid_argument& e) {
    cout << "Argumento: " << e.what() << '\n';
}
catch (out_of_range& e) {
    cout << "Rango: " << e.what() << '\n';
}
catch (exception& e) {
    cout << "Excepción genérica: " << e.what() << '\n';
}
```

### Ejemplo práctico: Validación de edad

```cpp
#include <iostream>
#include <stdexcept>
using namespace std;

void validar_edad(int edad) {
    if (edad < 0) {
        throw invalid_argument("La edad no puede ser negativa");
    }
    if (edad > 150) {
        throw invalid_argument("La edad no es realista");
    }
    cout << "Edad válida: " << edad << " años\n";
}

int main() {
    try {
        validar_edad(25);
        validar_edad(-5);  // Genera excepción
    }
    catch (invalid_argument& e) {
        cout << "Error de validación: " << e.what() << '\n';
    }
    return 0;
}
```

### Diagrama de flujo try/catch

```mermaid
graph TD
    A["Inicio try"] --> B{"¿Error detectado?"}
    B -->|No| C["Código se ejecuta<br/>normalmente"]
    B -->|Sí - throw| D["Saltar al catch<br/>correspondiente"]
    C --> E["Fin del try"]
    D --> F["Manejar error"]
    F --> G["Continuar después"]
    E --> G
```

---

## 2. Validación de Entrada y Estado de `cin`

### El problema: `cin` puede fallar

```cpp
#include <iostream>
using namespace std;

int main() {
    int numero;
    cout << "Ingresa un número: ";
    cin >> numero;
    
    // ¿Qué pasa si el usuario escribe "abc"?
    // El valor de numero no cambia y cin entra en estado de error
    
    if (cin.fail()) {
        cout << "¡Error! No ingresaste un número válido\n";
    }
    return 0;
}
```

### Método 1: Revisar `cin.fail()`

```cpp
#include <iostream>
using namespace std;

int main() {
    int numero;
    
    cout << "Ingresa un número: ";
    cin >> numero;
    
    if (cin.fail()) {
        cout << "Error: entrada inválida\n";
        cin.clear();            // Limpiar bandera de error
        cin.ignore(10000, '\n'); // Descartar entrada hasta nueva línea
        return 1;
    }
    
    cout << "Número ingresado: " << numero << '\n';
    return 0;
}
```

### Método 2: Función de validación robusta

```cpp
#include <iostream>
#include <limits>
using namespace std;

int leer_entero(const string& prompt) {
    int valor;
    while (true) {
        cout << prompt;
        cin >> valor;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error: debes ingresar un número entero\n";
            continue;
        }
        break;
    }
    
    return valor;
}

int main() {
    int edad = leer_entero("¿Cuál es tu edad? ");
    cout << "Tu edad es: " << edad << '\n';
    return 0;
}
```

### Método 3: Validación con excepciones

```cpp
#include <iostream>
#include <sstream>
#include <stdexcept>
using namespace std;

int convertir_a_entero(const string& texto) {
    try {
        return stoi(texto);  // string to integer
    }
    catch (invalid_argument&) {
        throw invalid_argument("'" + texto + "' no es un número válido");
    }
    catch (out_of_range&) {
        throw out_of_range("El número está fuera de rango");
    }
}

int main() {
    string entrada;
    try {
        cout << "Ingresa un número: ";
        getline(cin, entrada);
        int numero = convertir_a_entero(entrada);
        cout << "Número: " << numero << '\n';
    }
    catch (exception& e) {
        cout << "Error: " << e.what() << '\n';
    }
    return 0;
}
```

### Comparación: `cin >> ` vs `getline()`

```mermaid
graph LR
    A["Entrada: 'Juan 25'"]
    A --> B["cin >> string<br/>Lee hasta espacio"]
    A --> C["getline"><br/>Lee línea completa"]
    B --> B1["Obtiene: 'Juan'"]
    C --> C1["Obtiene: 'Juan 25'"]
```

---

## 3. Archivos de Cabecera (.h) e Implementación (.cpp)

Separar declaraciones (`.h`) de definiciones (`.cpp`) organiza mejor el código.

### Estructura típica

```
proyecto/
├── main.cpp
├── Persona.h      (declaración)
├── Persona.cpp    (implementación)
├── Cuenta.h       (declaración)
└── Cuenta.cpp     (implementación)
```

### Archivo de cabecera: `Persona.h`

```cpp
#ifndef PERSONA_H
#define PERSONA_H

#include <string>
using namespace std;

class Persona {
private:
    string nombre;
    int edad;
    
public:
    // Constructor
    Persona(string n, int e);
    
    // Getters
    string get_nombre() const;
    int get_edad() const;
    
    // Setters
    void set_nombre(string n);
    void set_edad(int e);
    
    // Métodos
    void presentar() const;
};

#endif
```

**Explicación de `#ifndef`:
- `#ifndef PERSONA_H`: Si no está definido `PERSONA_H`
- `#define PERSONA_H`: Defínelo
- `#endif`: Fin de la guarda
- Evita incluir la clase múltiples veces

### Archivo de implementación: `Persona.cpp`

```cpp
#include "Persona.h"
#include <iostream>
using namespace std;

// Constructor
Persona::Persona(string n, int e) : nombre(n), edad(e) {}

// Getters
string Persona::get_nombre() const {
    return nombre;
}

int Persona::get_edad() const {
    return edad;
}

// Setters
void Persona::set_nombre(string n) {
    nombre = n;
}

void Persona::set_edad(int e) {
    if (e > 0) edad = e;
}

// Métodos
void Persona::presentar() const {
    cout << "Hola, soy " << nombre << " y tengo " << edad << " años\n";
}
```

### Archivo principal: `main.cpp`

```cpp
#include "Persona.h"
#include <iostream>
using namespace std;

int main() {
    Persona p("Ana", 30);
    p.presentar();
    
    p.set_edad(31);
    cout << "Nueva edad: " << p.get_edad() << '\n';
    
    return 0;
}
```

### Compilación

```bash
g++ -o programa main.cpp Persona.cpp
./programa
```

---

## 4. Estructura de Proyectos

### Proyecto pequeño (una carpeta)

```
Proyecto/
├── main.cpp
├── utils.h
├── utils.cpp
└── README.md
```

Compilar: `g++ -o app main.cpp utils.cpp`

### Proyecto mediano (carpetas organizadas)

```
Proyecto/
├── src/
│   ├── main.cpp
│   ├── Persona.cpp
│   └── Cuenta.cpp
├── include/
│   ├── Persona.h
│   └── Cuenta.h
├── build/          (generado por compilación)
├── README.md
└── Makefile
```

Compilar con flags: `g++ -I include/ -o build/app src/main.cpp src/Persona.cpp src/Cuenta.cpp`

### Proyecto grande (con CMake)

```
Proyecto/
├── CMakeLists.txt
├── src/
│   ├── main.cpp
│   ├── core/
│   │   ├── Persona.h
│   │   └── Persona.cpp
│   └── utils/
│       ├── validacion.h
│       └── validacion.cpp
├── include/
├── build/
└── README.md
```

Compilar: 
```bash
mkdir build
cd build
cmake ..
make
```

### Diagrama de estructura de proyecto

```mermaid
graph TD
    A["Proyecto C++"]
    A --> B["src/<br/>archivos .cpp"]
    A --> C["include/<br/>archivos .h"]
    A --> D["build/<br/>ejecutable + objetos"]
    B --> B1["main.cpp"]
    B --> B2["Persona.cpp"]
    C --> C1["Persona.h"]
    B1 --> E["Compilación<br/>g++ -I include/"]
    B2 --> E
    E --> D
```

---

## 5. Buenas Prácticas de Refinamiento

### Manejo de errores

- Usa **excepciones** para errores excepcionales (no para control de flujo normal).
- Siempre **captura excepciones** que podrían lanzarse.
- **Especifica el tipo** de excepción (no uses `catch (...)`  genérico a menos que sea necesario).

### Validación de entrada

- **Siempre valida** entrada del usuario; no confíes en datos externos.
- Usa **`cin.fail()`** para detectar errores de lectura.
- Implementa **funciones reutilizables** de lectura validada.
- Considera **`getline()`** para entradas flexibles.

### Organización de código

- **Separa declaración (`.h`) de implementación (`.cpp`)**.
- **Usa guardias `#ifndef`** para evitar inclusiones múltiples.
- **Estructura carpetas**: `src/`, `include/`, `build/`.
- **Mantén `.h` limpio**: solo lo público; implementación en `.cpp`.

### Compilación

- Usa **flags útiles**: `-Wall -Wextra -std=c++11` (o superior).
- Usa **`-I`** para indicar rutas de cabeceras: `g++ -I include/`.
- Considera **Makefile** o **CMake** para proyectos complejos.

---

## 6. Ejemplo completo: Sistema de Cuentas Bancarias

### Estructura

```
Proyecto/
├── include/
│   └── Cuenta.h
├── src/
│   ├── main.cpp
│   └── Cuenta.cpp
└── README.md
```

### `include/Cuenta.h`

```cpp
#ifndef CUENTA_H
#define CUENTA_H

#include <string>
using namespace std;

class Cuenta {
private:
    string titular;
    double saldo;
    
    bool validar_cantidad(double cantidad) const;
    
public:
    Cuenta(string t, double s);
    
    double get_saldo() const;
    void depositar(double cantidad);
    void retirar(double cantidad);
    void mostrar_info() const;
};

#endif
```

### `src/Cuenta.cpp`

```cpp
#include "../include/Cuenta.h"
#include <iostream>
#include <stdexcept>
using namespace std;

Cuenta::Cuenta(string t, double s) : titular(t), saldo(s) {
    if (s < 0) {
        throw invalid_argument("El saldo inicial no puede ser negativo");
    }
}

bool Cuenta::validar_cantidad(double cantidad) const {
    return cantidad > 0;
}

double Cuenta::get_saldo() const {
    return saldo;
}

void Cuenta::depositar(double cantidad) {
    if (!validar_cantidad(cantidad)) {
        throw invalid_argument("La cantidad debe ser positiva");
    }
    saldo += cantidad;
    cout << "Depósito de " << cantidad << " realizado\n";
}

void Cuenta::retirar(double cantidad) {
    if (!validar_cantidad(cantidad)) {
        throw invalid_argument("La cantidad debe ser positiva");
    }
    if (cantidad > saldo) {
        throw runtime_error("Fondos insuficientes");
    }
    saldo -= cantidad;
    cout << "Retiro de " << cantidad << " realizado\n";
}

void Cuenta::mostrar_info() const {
    cout << "Titular: " << titular << "\nSaldo: $" << saldo << '\n';
}
```

### `src/main.cpp`

```cpp
#include "../include/Cuenta.h"
#include <iostream>
using namespace std;

int main() {
    try {
        Cuenta c("Juan", 1000);
        c.mostrar_info();
        
        c.depositar(500);
        c.mostrar_info();
        
        c.retirar(300);
        c.mostrar_info();
        
        c.retirar(5000);  // Error: fondos insuficientes
    }
    catch (invalid_argument& e) {
        cout << "Error de validación: " << e.what() << '\n';
    }
    catch (runtime_error& e) {
        cout << "Error: " << e.what() << '\n';
    }
    
    return 0;
}
```

### Compilar y ejecutar

```bash
g++ -Wall -Wextra -std=c++11 -I include/ -o banco src/main.cpp src/Cuenta.cpp
./banco
```

---

## Ejercicios Sugeridos

- Crear una función `leer_double(prompt)` que valide entrada de números decimales.
- Implementar un sistema de usuario/contraseña con validación usando excepciones.
- Refactorizar un proyecto existente: separar en `.h` e `.cpp`.
- Hacer un programa de inventario con try/catch y validación robusta.
- Crear un Makefile que compile tu proyecto automáticamente.

---

## Recursos

- Excepciones en C++: https://en.cppreference.com/w/cpp/language/exceptions
- Input/Output Streams: https://en.cppreference.com/w/cpp/io
- Precompilador: https://en.cppreference.com/w/cpp/preprocessor
- CMake: https://cmake.org/

---

¿Quieres ejemplos adicionales sobre **uso de Makefile**, **testing unitario**, o **depuración con gdb**?