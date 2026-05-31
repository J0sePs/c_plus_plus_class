# OOP en C++ — Guía de Clases, Herencia y Polimorfismo

Esta guía explica los conceptos fundamentales de Programación Orientada a Objetos (OOP) en C++ con sintaxis clara, ejemplos prácticos y diagramas.

**Índice**
- Conceptos Básicos de OOP
- Clases y Objetos
- Constructores y Destructores
- Métodos y Atributos
- Encapsulación (público, privado, protegido)
- Herencia
- Polimorfismo
- Buenas Prácticas
- Ejercicios Sugeridos

---

## Conceptos Básicos de OOP

```mermaid
graph TD
    A["OOP: Programación Orientada a Objetos"]
    A --> B["Abstracción"]
    A --> C["Encapsulación"]
    A --> D["Herencia"]
    A --> E["Polimorfismo"]
    B --> B1["Modelar entidades del mundo real<br/>como clases"]
    C --> C1["Ocultar detalles internos<br/>público/privado/protegido"]
    D --> D1["Reutilizar código<br/>clase padre → clase hija"]
    E --> E1["Usar interfaces comunes<br/>con comportamientos diferentes"]
```

- **Abstracción**: Representar conceptos del mundo real como clases con atributos y comportamientos.
- **Encapsulación**: Controlar qué datos y métodos son accesibles desde afuera.
- **Herencia**: Crear clases derivadas que heredan de clases base.
- **Polimorfismo**: Métodos con el mismo nombre, diferente comportamiento según la clase.

---

## Clases y Objetos

Una **clase** es un plano o plantilla; un **objeto** es una instancia de esa clase.

### Sintaxis básica: Declaración y Definición

```cpp
#include <iostream>
#include <string>
using namespace std;

// Declaración de clase
class Persona {
public:
    // Atributos públicos (accesibles desde fuera)
    string nombre;
    int edad;
    
    // Método público
    void presentar() {
        cout << "Hola, soy " << nombre << " y tengo " << edad << " años\n";
    }
};

int main() {
    // Crear un objeto (instancia)
    Persona p;
    p.nombre = "Juan";
    p.edad = 25;
    p.presentar();
    return 0;
}
```

---

## Constructores y Destructores

Un **constructor** inicializa el objeto; un **destructor** lo limpia.

### Constructor simple

```cpp
class Persona {
public:
    string nombre;
    int edad;
    
    // Constructor (mismo nombre que la clase)
    Persona(string n, int e) {
        nombre = n;
        edad = e;
    }
    
    void presentar() {
        cout << "Hola, soy " << nombre << " y tengo " << edad << " años\n";
    }
};

int main() {
    // Constructor con parámetros
    Persona p("Ana", 30);
    p.presentar();
    return 0;
}
```

### Constructor por defecto y copia

```cpp
class Persona {
public:
    string nombre;
    
    // Constructor por defecto
    Persona() : nombre("Anónimo") {}
    
    // Constructor con parámetros
    Persona(string n) : nombre(n) {}
    
    // Destructor
    ~Persona() {
        cout << "Persona " << nombre << " destruida\n";
    }
};
```

---

## Métodos y Atributos

### Miembros privados, protegidos y públicos

```cpp
class Cuenta {
private:
    // Privado: solo accesible dentro de la clase
    double saldo;
    
protected:
    // Protegido: accesible en la clase y en clases derivadas
    string titular;
    
public:
    // Público: accesible desde cualquier parte
    Cuenta(string t, double s) : titular(t), saldo(s) {}
    
    // Método getter
    double obtenerSaldo() const {
        return saldo;
    }
    
    // Método setter
    void depositar(double cantidad) {
        if (cantidad > 0) saldo += cantidad;
    }
    
    void retirar(double cantidad) {
        if (cantidad > 0 && cantidad <= saldo) saldo -= cantidad;
    }
};

int main() {
    Cuenta c("Pedro", 1000);
    cout << "Saldo: " << c.obtenerSaldo() << '\n';
    c.depositar(500);
    cout << "Nuevo saldo: " << c.obtenerSaldo() << '\n';
    // c.saldo = 5000;  // Error: saldo es privado
    return 0;
}
```

---

## Encapsulación

Proteger datos internos con métodos getters y setters.

```mermaid
graph LR
    A["Objeto: Persona"]
    A -->|privado| B["edad: int"]
    A -->|privado| C["nombre: string"]
    A -->|público| D["getEdad()"]
    A -->|público| E["setEdad(int)"]
    D --> F["Acceso controlado<br/>desde afuera"]
    E --> F
```

```cpp
class Persona {
private:
    int edad;
    string nombre;
    
public:
    Persona(string n, int e) : nombre(n), edad(e) {}
    
    int getEdad() const { return edad; }
    void setEdad(int e) { if (e > 0) edad = e; }
    
    string getNombre() const { return nombre; }
    void setNombre(string n) { nombre = n; }
};

int main() {
    Persona p("Maria", 25);
    cout << p.getEdad() << '\n';
    p.setEdad(26);
    // p.edad = -5;  // Error: edad es privada
    return 0;
}
```

---

## Herencia

Una clase derivada **hereda** atributos y métodos de una clase base.

### Sintaxis de herencia

```cpp
// Clase base
class Animal {
public:
    string nombre;
    
    Animal(string n) : nombre(n) {}
    
    void hacer_sonido() {
        cout << nombre << " hace un sonido genérico\n";
    }
};

// Clase derivada (hereda de Animal)
class Perro : public Animal {
public:
    Perro(string n) : Animal(n) {}
    
    // Método específico de Perro
    void traer_objeto() {
        cout << nombre << " trae el objeto\n";
    }
};

int main() {
    Perro p("Rex");
    p.hacer_sonido();  // Método heredado
    p.traer_objeto();  // Método propio
    return 0;
}
```

### Diagrama de herencia

```mermaid
classDiagram
    class Animal {
        string nombre
        hacer_sonido()
    }
    
    class Perro {
        traer_objeto()
    }
    
    class Gato {
        aranar()
    }
    
    Animal <|-- Perro
    Animal <|-- Gato
```

---

## Polimorfismo

Métodos con el mismo nombre pero comportamiento diferente según la clase. Se usa con `virtual`.

### Métodos virtuales (polimorfismo de tiempo de ejecución)

```cpp
#include <iostream>
#include <memory>
using namespace std;

class Animal {
public:
    virtual ~Animal() {}
    
    // Método virtual: puede ser sobrescrito en clases derivadas
    virtual void hacer_sonido() {
        cout << "Sonido genérico\n";
    }
};

class Perro : public Animal {
public:
    void hacer_sonido() override {  // override es opcional pero recomendado
        cout << "¡Guau guau!\n";
    }
};

class Gato : public Animal {
public:
    void hacer_sonido() override {
        cout << "¡Miau!\n";
    }
};

int main() {
    // Punteros o referencias a la clase base
    Animal* a1 = new Perro();
    Animal* a2 = new Gato();
    
    a1->hacer_sonido();  // Imprime "¡Guau guau!"
    a2->hacer_sonido();  // Imprime "¡Miau!"
    
    delete a1;
    delete a2;
    return 0;
}
```

### Uso de `unique_ptr` (gestión automática)

```cpp
int main() {
    unique_ptr<Animal> a1(new Perro());
    unique_ptr<Animal> a2(new Gato());
    
    a1->hacer_sonido();
    a2->hacer_sonido();
    // a1 y a2 se destruyen automáticamente
    return 0;
}
```

### Diagrama de polimorfismo

```mermaid
graph TD
    A["Puntero Animal*"]
    A --> B["Perro::hacer_sonido()"]
    A --> C["Gato::hacer_sonido()"]
    B --> B1["¡Guau guau!"]
    C --> C1["¡Miau!"]
```

---

## Ejemplo completo: Sistema de Estudiantes

```cpp
#include <iostream>
#include <vector>
using namespace std;

class Persona {
protected:
    string nombre;
    int edad;
    
public:
    Persona(string n, int e) : nombre(n), edad(e) {}
    
    virtual void mostrar_info() const {
        cout << "Nombre: " << nombre << ", Edad: " << edad << '\n';
    }
    
    virtual ~Persona() {}
};

class Estudiante : public Persona {
private:
    double promedio;
    
public:
    Estudiante(string n, int e, double p) 
        : Persona(n, e), promedio(p) {}
    
    void mostrar_info() const override {
        cout << "Estudiante: " << nombre << ", Edad: " << edad 
             << ", Promedio: " << promedio << '\n';
    }
};

class Profesor : public Persona {
private:
    int anios_experiencia;
    
public:
    Profesor(string n, int e, int a) 
        : Persona(n, e), anios_experiencia(a) {}
    
    void mostrar_info() const override {
        cout << "Profesor: " << nombre << ", Edad: " << edad 
             << ", Experiencia: " << anios_experiencia << " años\n";
    }
};

int main() {
    vector<Persona*> grupo;
    
    grupo.push_back(new Estudiante("Carlos", 20, 8.5));
    grupo.push_back(new Profesor("Dr. García", 45, 15));
    grupo.push_back(new Estudiante("Laura", 19, 9.0));
    
    for (auto p : grupo) {
        p->mostrar_info();
    }
    
    // Limpiar memoria
    for (auto p : grupo) delete p;
    
    return 0;
}
```

### Diagrama del sistema

```mermaid
classDiagram
    class Persona {
        #string nombre
        #int edad
        +mostrar_info()* virtual
    }
    
    class Estudiante {
        -double promedio
        +mostrar_info() override
    }
    
    class Profesor {
        -int anios_experiencia
        +mostrar_info() override
    }
    
    Persona <|-- Estudiante
    Persona <|-- Profesor
```

---

## Buenas Prácticas

- **Usa `private` por defecto**: Solo expone lo necesario.
- **Usa `virtual` y `override`**: Claridad en métodos polimórficos.
- **Usa `unique_ptr` o `shared_ptr`**: Evita memory leaks.
- **Inicializa con listas de inicialización (`: atributo(valor)`)**:más eficiente.
- **Define destructores virtuales** en clases base si se usan con polimorfismo.
- **Evita herencia profunda**: 2-3 niveles es suficiente en la mayoría de casos.
- **Prefiere composición sobre herencia**: Si puedes, usa objetos miembros en lugar de heredar.

---

## Ejercicios Sugeridos

- Crear una clase `Vehículo` base con `coche`, `moto`, `bicicleta` derivadas.
- Implementar un sistema de empleados con salarios (base + bonificación según tipo).
- Hacer un juego simple con clases para `Personaje`, `Guerrero`, `Mago`, etc.
- Crear una interfaz (clase base pura) para formas geométricas (círculo, cuadrado) y calcular área.

---

## Recursos

- Documentación C++ Clases: https://en.cppreference.com/w/cpp/language/classes
- Tutorial Herencia: https://en.cppreference.com/w/cpp/language/derived_class
- Smart Pointers: https://en.cppreference.com/w/cpp/memory

---

¿Prefieres que agregue una sección sobre **clases abstractas**, **interfaces**, o **operadores sobrecargados** (operador `+`, `==`, etc.)?