# Curso C++ Moderno - Resumen teórico-práctico

Este repositorio organiza 30 ejercicios y un mini proyecto final para aprender C++ desde los fundamentos hasta una arquitectura modular sencilla. El objetivo de este documento es darte una lectura única, progresiva y práctica: qué es cada concepto, por qué existe, cómo se usa, qué problema resuelve y qué errores conviene evitar.

La progresión recomendada es:

1. Fundamentos del lenguaje.
2. Control de flujo.
3. Funciones.
4. STL y vectores.
5. Estructuras, clases y OOP.
6. Refinamiento, modularidad y robustez.
7. C++ Moderno, memoria y buenas prácticas.
8. Mini proyecto final como integración de todo lo anterior.

## Mapa del repositorio

- [Fase1_Fundamentos/01_hello_system.cpp](Fase1_Fundamentos/01_hello_system.cpp) -> entrada al programa, `main()`, salida estándar y saludo inicial.
- [Fase1_Fundamentos/02_variables.cpp](Fase1_Fundamentos/02_variables.cpp) -> variables, tipos y asignación.
- [Fase1_Fundamentos/03_user_input.cpp](Fase1_Fundamentos/03_user_input.cpp) -> entrada de usuario.
- [Fase1_Fundamentos/04_math_operations.cpp](Fase1_Fundamentos/04_math_operations.cpp) -> operadores y cálculos.
- [Fase1_Fundamentos/05_string_concat.cpp](Fase1_Fundamentos/05_string_concat.cpp) -> `std::string` y concatenación.
- [Fase2_ControlDeFlujo/06_if_else.cpp](Fase2_ControlDeFlujo/06_if_else.cpp) -> decisiones condicionales.
- [Fase2_ControlDeFlujo/07_while_loop.cpp](Fase2_ControlDeFlujo/07_while_loop.cpp) -> repetición con `while`.
- [Fase2_ControlDeFlujo/08_switch_case.cpp](Fase2_ControlDeFlujo/08_switch_case.cpp) -> selección múltiple con `switch`.
- [Fase2_ControlDeFlujo/09_for_loop.cpp](Fase2_ControlDeFlujo/09_for_loop.cpp) -> iteración con `for`.
- [Fase2_ControlDeFlujo/10_input_validation.cpp](Fase2_ControlDeFlujo/10_input_validation.cpp) -> validación de entrada.
- [Fase3_Funciones/11_void_functions.cpp](Fase3_Funciones/11_void_functions.cpp) -> funciones sin retorno.
- [Fase3_Funciones/12_return_functions.cpp](Fase3_Funciones/12_return_functions.cpp) -> funciones con retorno.
- [Fase3_Funciones/13_scope.cpp](Fase3_Funciones/13_scope.cpp) -> alcance (scope) de variables.
- [Fase3_Funciones/14_pass_by_reference.cpp](Fase3_Funciones/14_pass_by_reference.cpp) -> paso por referencia.
- [Fase3_Funciones/15_overloading.cpp](Fase3_Funciones/15_overloading.cpp) -> sobrecarga de funciones.
- [Fase4_Vectores/16_vector_basics.cpp](Fase4_Vectores/16_vector_basics.cpp) -> contenedores dinámicos con `std::vector`.
- [Fase4_Vectores/17_vector_iteration.cpp](Fase4_Vectores/17_vector_iteration.cpp) -> recorrido de vectores.
- [Fase4_Vectores/18_parallel_vectors.cpp](Fase4_Vectores/18_parallel_vectors.cpp) -> estructura paralela de datos.
- [Fase4_Vectores/19_vector_search.cpp](Fase4_Vectores/19_vector_search.cpp) -> búsqueda en contenedores.
- [Fase4_Vectores/20_vector_remove.cpp](Fase4_Vectores/20_vector_remove.cpp) -> eliminación y mantenimiento del contenedor.
- [Fase5_EstructurasYClases/21_struct_basics.cpp](Fase5_EstructurasYClases/21_struct_basics.cpp) -> `struct` como agregado de datos.
- [Fase5_EstructurasYClases/22_vector_of_structs.cpp](Fase5_EstructurasYClases/22_vector_of_structs.cpp) -> colecciones de structs.
- [Fase5_EstructurasYClases/23_class_encapsulation.cpp](Fase5_EstructurasYClases/23_class_encapsulation.cpp) -> encapsulación con `class`.
- [Fase5_EstructurasYClases/24_constructors.cpp](Fase5_EstructurasYClases/24_constructors.cpp) -> constructores y estado válido.
- [Fase5_EstructurasYClases/25_class_methods.cpp](Fase5_EstructurasYClases/25_class_methods.cpp) -> métodos y comportamiento.
- [Fase6_Refinamiento/26_try_catch.cpp](Fase6_Refinamiento/26_try_catch.cpp) -> excepciones.
- [Fase6_Refinamiento/27_cin_fail.cpp](Fase6_Refinamiento/27_cin_fail.cpp) -> manejo de errores en `std::cin`.
- [Fase6_Refinamiento/28_header_files.cpp](Fase6_Refinamiento/28_header_files.cpp) -> separación en encabezados.
- [Fase6_Refinamiento/29_implementation_files.cpp](Fase6_Refinamiento/29_implementation_files.cpp) -> archivos de implementación.
- [Fase6_Refinamiento/30_project_skeleton.cpp](Fase6_Refinamiento/30_project_skeleton.cpp) -> esqueleto de proyecto.
- [MiniProyecto_Final](MiniProyecto_Final) -> integración modular con `Student`, `StudentManager` e `InputUtils`.

## Convención de idioma

- Código: inglés.
- Comentarios y mensajes de consola: español.
- Nombres de variables y funciones: `camelCase` o `snake_case`, pero de forma consistente dentro de un mismo archivo.
- Nombres de clases y structs: `PascalCase`.

## Cómo compilar

Los ejercicios individuales se compilan de forma independiente.

```bash
g++ -std=c++17 -Wall -Wextra -pedantic Fase1_Fundamentos/01_hello_system.cpp -o ex01
```

El mini proyecto final tiene una particularidad importante: `main.cpp` incluye los archivos `.cpp` de `src/` para poder compilarse fácilmente en entornos tipo Code Runner. Eso funciona, pero no es la forma ideal de distribuir un proyecto profesional.

```bash
g++ -std=c++17 -Wall -Wextra -pedantic MiniProyecto_Final/main.cpp -o student_app
```

En una compilación más limpia, cada unidad de traducción se compilaría por separado después de quitar esos `#include` directos de `.cpp`.

```bash
g++ -std=c++17 -Wall -Wextra -pedantic MiniProyecto_Final/main.cpp MiniProyecto_Final/src/InputUtils.cpp MiniProyecto_Final/src/Student.cpp MiniProyecto_Final/src/StudentManager.cpp -o student_app
```

En Windows con PowerShell:

```powershell
.\student_app.exe
```

## 1. Fundamentos: programa mínimo, tipos y entrada/salida

### `main()` y el punto de entrada

**¿Qué es?**
`main()` es la función que marca el inicio de la ejecución de un programa C++. El sistema operativo delega en ella el control del proceso.

**¿Por qué existe?**
Sin un punto de entrada claro, el compilador no sabría qué ejecutar primero. `main()` define el arranque y el retorno al sistema operativo.

**Sintaxis**

```cpp
int main() {
	return 0;
}
```

**Desglose**

- `int` -> integer (entero) — indica el código de salida del programa.
- `main` -> entry point (punto de entrada) — función especial que inicia la ejecución.
- `return 0` -> success code (código de éxito) — comunica que todo terminó correctamente.

**Ejemplo en contexto real**

```cpp
#include <iostream>

int main() {
	std::cout << "Sistema de gestion iniciado.\n";
	return 0;
}
```

**Úsalo cuando**

- Necesites arrancar cualquier programa ejecutable.
- Quieras dejar explícito el estado de salida al sistema operativo.

**Evítalo cuando**

- Estés escribiendo solo una librería, no un ejecutable.

**Errores comunes / Gotchas**

- Olvidar `return 0` en programas con lógica de error explícita puede ocultar el estado final.
- Llamar a `main()` manualmente es incorrecto.

**Se relaciona con**

- [Fase1_Fundamentos/01_hello_system.cpp](Fase1_Fundamentos/01_hello_system.cpp)
- [MiniProyecto_Final/main.cpp](MiniProyecto_Final/main.cpp)

### Variables, tipos e inicialización

**¿Qué es?**
Una variable es un nombre para una región de memoria con un tipo concreto. En C++, el tipo define qué operaciones son válidas y cuánta memoria se reserva.

**¿Por qué existe?**
Permite representar datos reales de forma estructurada. Sin tipos claros, el código se vuelve frágil, difícil de leer y propenso a conversiones implícitas inesperadas.

**Sintaxis**

```cpp
Type identifier = expression;
```

**Desglose**

- `Type` -> data type (tipo de dato) — define la clase de valores permitidos.
- `identifier` -> variable name (nombre de la variable) — etiqueta legible para el dato.
- `expression` -> initializer (inicializador) — valor o cálculo que asigna un estado inicial.

**Ejemplo en contexto real**

```cpp
#include <iostream>
#include <string>

int main() {
	const int studentId = 1201;
	double grade = 18.5;
	std::string studentName = "Ana";

	std::cout << studentName << " (" << studentId << ") tiene " << grade << " puntos.\n";
}
```

**Úsalo cuando**

- Quieras representar datos con tipo definido y semántica clara.
- Necesites `const` para evitar cambios accidentales.

**Evítalo cuando**

- El tipo sea obvio y un `auto` mejore la legibilidad sin ocultar significado.
- Estés tentado a usar variables globales para todo.

**Errores comunes / Gotchas**

- Dejar variables sin inicializar puede producir comportamiento indefinido.
- Hacer conversiones implícitas entre `int` y `double` puede generar pérdidas de precisión.
- Usar números mágicos en vez de constantes con nombre dificulta el mantenimiento.

**Se relaciona con**

- [Fase1_Fundamentos/02_variables.cpp](Fase1_Fundamentos/02_variables.cpp)
- [Fase1_Fundamentos/04_math_operations.cpp](Fase1_Fundamentos/04_math_operations.cpp)
- `const-correctness` (corrección de `const`)

### `std::cout`, `std::cin` y `std::getline`

**¿Qué es?**
Son las herramientas básicas de entrada y salida de texto en C++. `std::cout` escribe en la consola, `std::cin` lee tokens y `std::getline` lee líneas completas.

**¿Por qué existe?**
Resuelven el problema de interactuar con el usuario sin depender de API del sistema operativo para cada caso simple.

**Sintaxis**

```cpp
std::cout << "Mensaje";
std::cin >> value;
std::getline(std::cin, text);
```

**Desglose**

- `std::cout` -> standard output (salida estándar) — stream hacia consola.
- `std::cin` -> standard input (entrada estándar) — stream desde consola.
- `std::getline` -> line input (lectura de línea) — captura espacios incluidos.

**Ejemplo en contexto real**

```cpp
#include <iostream>
#include <limits>
#include <string>

int main() {
	std::string name;
	std::cout << "Ingrese el nombre: ";
	std::getline(std::cin, name);

	std::cout << "Hola, " << name << "\n";
}
```

**Úsalo cuando**

- Necesites interacción simple con consola.
- Quieras recoger texto con espacios.

**Evítalo cuando**

- Necesites un parser robusto para archivos grandes o formatos complejos.

**Errores comunes / Gotchas**

- Mezclar `>>` con `getline()` sin limpiar el buffer deja un salto de línea pendiente.
- Usar `std::endl` por defecto fuerza flush y puede penalizar rendimiento; `\n` suele ser suficiente.

**Se relaciona con**

- [Fase1_Fundamentos/03_user_input.cpp](Fase1_Fundamentos/03_user_input.cpp)
- [Fase6_Refinamiento/27_cin_fail.cpp](Fase6_Refinamiento/27_cin_fail.cpp)
- [MiniProyecto_Final/include/InputUtils.h](MiniProyecto_Final/include/InputUtils.h)

## 2. Control de flujo: decidir, repetir y validar

### `if / else`

**¿Qué es?**
Estructura condicional que ejecuta bloques distintos según una condición booleana.

**¿Por qué existe?**
Permite modelar reglas del mundo real: aprobar o suspender, válido o inválido, dentro o fuera de rango.

**Sintaxis**

```cpp
if (condition) {
	// branch A
} else {
	// branch B
}
```

**Ejemplo en contexto real**

```cpp
if (grade >= 11.0) {
	std::cout << "Aprobado\n";
} else {
	std::cout << "Reprobado\n";
}
```

**Úsalo cuando**

- La decisión dependa de una condición simple o compuesta.

**Evítalo cuando**

- Empieces a encadenar demasiados `else if` que en realidad representan una tabla de decisiones.

**Gotchas**

- Olvidar llaves en bloques complejos genera errores de lectura y mantenimiento.
- Comparar floats con igualdad exacta suele ser mala idea.

**Se relaciona con**

- [Fase2_ControlDeFlujo/06_if_else.cpp](Fase2_ControlDeFlujo/06_if_else.cpp)

### `switch`

**¿Qué es?**
Selección múltiple basada en un valor discreto.

**¿Por qué existe?**
Reduce el ruido de múltiples comparaciones cuando el problema es elegir entre opciones finitas.

**Sintaxis**

```cpp
switch (option) {
	case 1: break;
	case 2: break;
	default: break;
}
```

**Ejemplo en contexto real**

```cpp
switch (option) {
	case 1:
		std::cout << "Agregar estudiante\n";
		break;
	case 2:
		std::cout << "Mostrar estudiantes\n";
		break;
	default:
		std::cout << "Opcion invalida\n";
		break;
}
```

**Úsalo cuando**

- El valor sea discreto y claramente enumerado.

**Evítalo cuando**

- La lógica dependa de rangos o condiciones complejas; ahí `if / else` suele ser mejor.

**Gotchas**

- Olvidar `break` provoca fallthrough accidental.

**Se relaciona con**

- [Fase2_ControlDeFlujo/08_switch_case.cpp](Fase2_ControlDeFlujo/08_switch_case.cpp)
- [MiniProyecto_Final/main.cpp](MiniProyecto_Final/main.cpp)

### `while` y `for`

**¿Qué son?**
Son bucles. `while` repite mientras una condición siga siendo verdadera; `for` concentra inicialización, condición e incremento en una sola línea.

**¿Por qué existen?**
Permiten automatizar tareas repetitivas sin duplicar código y sin introducir errores manuales en cada repetición.

**Sintaxis**

```cpp
while (condition) {
	// repeated work
}

for (int i = 0; i < count; ++i) {
	// repeated work
}
```

**Ejemplo en contexto real**

```cpp
for (std::size_t index = 0; index < grades.size(); ++index) {
	std::cout << "Nota " << index + 1 << ": " << grades[index] << '\n';
}
```

**Úsalo cuando**

- Necesites repetir operaciones hasta que se cumpla una condición o recorrer una colección.

**Evítalo cuando**

- El algoritmo pueda expresarse mejor con una función de STL (`std::find`, `std::accumulate`, `std::remove_if`).

**Gotchas**

- Los bucles infinitos aparecen cuando la condición nunca cambia.
- En índices, usar `int` y comparar con `size_t` puede provocar advertencias o errores sutiles.

**Se relaciona con**

- [Fase2_ControlDeFlujo/07_while_loop.cpp](Fase2_ControlDeFlujo/07_while_loop.cpp)
- [Fase2_ControlDeFlujo/09_for_loop.cpp](Fase2_ControlDeFlujo/09_for_loop.cpp)

### Validación de entrada

**¿Qué es?**
Un patrón para detectar datos inválidos antes de que contaminen el estado del programa.

**¿Por qué existe?**
Sin validación, el programa acepta basura, se rompe o entra en estados imposibles. En sistemas reales eso termina en bugs difíciles de rastrear.

**Sintaxis**

```cpp
while (true) {
	if (std::cin >> value) {
		break;
	}
	std::cin.clear();
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}
```

**Ejemplo en contexto real**

```cpp
#include <iostream>
#include <limits>

int readInt() {
	int value{};

	while (true) {
		if (std::cin >> value) {
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			return value;
		}

		std::cout << "Entrada invalida. Intente nuevamente.\n";
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
}
```

**Úsalo cuando**

- El programa dependa de datos correctos para seguir.

**Evítalo cuando**

- El dato venga de una fuente ya validada o de una capa superior confiable.

**Gotchas**

- No limpiar el estado de `cin` deja el stream bloqueado.
- No consumir el resto de la línea hace que el siguiente `getline()` lea una cadena vacía.

**Se relaciona con**

- [Fase2_ControlDeFlujo/10_input_validation.cpp](Fase2_ControlDeFlujo/10_input_validation.cpp)
- [Fase6_Refinamiento/27_cin_fail.cpp](Fase6_Refinamiento/27_cin_fail.cpp)
- [MiniProyecto_Final/src/InputUtils.cpp](MiniProyecto_Final/src/InputUtils.cpp)

## 3. Funciones: reutilización, diseño y paso de datos

### Funciones `void`

**¿Qué es?**
Una función que ejecuta una acción pero no devuelve un valor útil al llamador.

**¿Por qué existe?**
Separa efectos secundarios de cálculos. Hace que un bloque de lógica tenga nombre propio y sea reutilizable.

**Sintaxis**

```cpp
void printMenu();
```

**Ejemplo en contexto real**

```cpp
void displayMenu() {
	std::cout << "1. Anadir estudiante\n";
	std::cout << "2. Mostrar estudiantes\n";
	std::cout << "3. Buscar por ID\n";
	std::cout << "4. Salir\n";
}
```

**Úsalo cuando**

- La acción principal sea producir un efecto, no un valor.

**Evítalo cuando**

- La función calcule algo que luego necesitas usar; en ese caso, devuelve el valor.

**Gotchas**

- Una `void` que hace demasiadas cosas suele esconder una responsabilidad mal definida.

**Se relaciona con**

- [Fase3_Funciones/11_void_functions.cpp](Fase3_Funciones/11_void_functions.cpp)
- [MiniProyecto_Final/main.cpp](MiniProyecto_Final/main.cpp)

### Funciones con retorno

**¿Qué es?**
Funciones que producen un valor para que el llamador lo use, combine o almacene.

**¿Por qué existe?**
Permite separar cálculo de presentación y vuelve testable la lógica.

**Sintaxis**

```cpp
ReturnType functionName(args) {
	return expression;
}
```

**Ejemplo en contexto real**

```cpp
double calculateAverage(const std::vector<double>& grades) {
	if (grades.empty()) {
		return 0.0;
	}

	double sum = 0.0;
	for (double grade : grades) {
		sum += grade;
	}
	return sum / static_cast<double>(grades.size());
}
```

**Úsalo cuando**

- El resultado tenga valor semántico y puedas reutilizarlo.

**Evítalo cuando**

- El valor devuelto sea un sustituto de una salida lateral mal diseñada.

**Gotchas**

- Olvidar devolver un valor en rutas de ejecución relevantes rompe el contrato de la función.

**Se relaciona con**

- [Fase3_Funciones/12_return_functions.cpp](Fase3_Funciones/12_return_functions.cpp)
- [MiniProyecto_Final/src/Student.cpp](MiniProyecto_Final/src/Student.cpp)

### Scope (alcance)

**¿Qué es?**
El scope determina dónde una variable o símbolo es visible y cuándo deja de existir.

**¿Por qué existe?**
Evita colisiones de nombres, reduce el acoplamiento y limita el tiempo de vida de datos temporales.

**Sintaxis**

```cpp
if (true) {
	int temporaryValue = 42;
}
```

**Ejemplo en contexto real**

```cpp
int main() {
	int option = 0;
	{
		int localCounter = 1;
	}
	return option;
}
```

**Úsalo cuando**

- Quieras encapsular una variable al mínimo alcance posible.

**Evítalo cuando**

- Necesites un dato persistente fuera de un bloque; entonces el scope actual es demasiado pequeño.

**Gotchas**

- Usar variables fuera de su scope da error de compilación, y eso es bueno: evita accesos inválidos.

**Se relaciona con**

- [Fase3_Funciones/13_scope.cpp](Fase3_Funciones/13_scope.cpp)

### Paso por referencia

**¿Qué es?**
Una forma de pasar un argumento sin copiarlo, permitiendo modificar el objeto original o evitar copias costosas.

**¿Por qué existe?**
Evita copias innecesarias, mejora rendimiento y permite funciones que mutan estado explícitamente.

**Sintaxis**

```cpp
void addGrade(Student& student, double grade);
void printStudent(const Student& student);
```

**Ejemplo en contexto real**

```cpp
void addGrade(Student& student, double grade) {
	student.addGrade(grade);
}

void printStudent(const Student& student) {
	std::cout << student.toSpanishSummary() << '\n';
}
```

**Úsalo cuando**

- Quieras evitar copias grandes o modificar el argumento original.

**Evítalo cuando**

- El objeto sea pequeño y copiarlo sea barato, y la semántica de valor sea más clara.

**Gotchas**

- Olvidar `const` en una referencia de solo lectura deja abierta una API demasiado permisiva.

**Se relaciona con**

- [Fase3_Funciones/14_pass_by_reference.cpp](Fase3_Funciones/14_pass_by_reference.cpp)
- [MiniProyecto_Final/include/StudentManager.h](MiniProyecto_Final/include/StudentManager.h)

### Sobrecarga de funciones

**¿Qué es?**
Permite definir varias funciones con el mismo nombre pero distinta firma.

**¿Por qué existe?**
Mejora la expresividad. Un mismo verbo puede operar sobre distintos tipos sin cambiar la intención semántica.

**Sintaxis**

```cpp
void print(int value);
void print(const std::string& text);
```

**Ejemplo en contexto real**

```cpp
void showValue(int value) {
	std::cout << value << '\n';
}

void showValue(double value) {
	std::cout << value << '\n';
}
```

**Úsalo cuando**

- Las variantes representen la misma intención con distintos tipos o parámetros.

**Evítalo cuando**

- La sobrecarga vuelva ambiguo el código o esconda operaciones distintas bajo el mismo nombre.

**Gotchas**

- Ambigüedades con literales, `nullptr` o conversiones implícitas pueden confundir al compilador.

**Se relaciona con**

- [Fase3_Funciones/15_overloading.cpp](Fase3_Funciones/15_overloading.cpp)

## 4. STL y vectores: datos dinámicos y algoritmos

### `std::vector`

**¿Qué es?**
Un contenedor dinámico de la STL que almacena elementos contiguos en memoria y crece según necesidad.

**¿Por qué existe?**
Resuelve el problema de colecciones de tamaño variable sin gestionar memoria manualmente.

**Sintaxis**

```cpp
std::vector<Type> values;
```

**Ejemplo en contexto real**

```cpp
#include <vector>

std::vector<double> grades;
grades.push_back(18.5);
grades.push_back(15.0);
```

**Úsalo cuando**

- El número de elementos pueda cambiar.
- Quieras aprovechar acceso por índice y buena localidad de memoria.

**Evítalo cuando**

- Necesites inserciones y borrados masivos en medio de la estructura; quizá otra estructura sea mejor.

**Gotchas**

- Las inserciones pueden reubicar memoria y invalidar punteros, referencias e iteradores.

**Se relaciona con**

- [Fase4_Vectores/16_vector_basics.cpp](Fase4_Vectores/16_vector_basics.cpp)
- [MiniProyecto_Final/include/Student.h](MiniProyecto_Final/include/Student.h)

### Iteración sobre vectores

**¿Qué es?**
Recorrer todos los elementos de un contenedor para leerlos o transformarlos.

**¿Por qué existe?**
Permite procesar colecciones sin duplicar lógica por índice manual cuando el índice no aporta valor.

**Sintaxis**

```cpp
for (const auto& item : items) {
	// use item
}
```

**Ejemplo en contexto real**

```cpp
for (const Student& student : database) {
	std::cout << student.toSpanishSummary() << '\n';
}
```

**Úsalo cuando**

- Quieras claridad y no necesites el índice.

**Evítalo cuando**

- El índice sea parte del problema o necesites acceso a vecinos.

**Gotchas**

- Copiar elementos en el bucle en vez de usar referencia constante puede costar rendimiento.

**Se relaciona con**

- [Fase4_Vectores/17_vector_iteration.cpp](Fase4_Vectores/17_vector_iteration.cpp)
- [Fase5_EstructurasYClases/22_vector_of_structs.cpp](Fase5_EstructurasYClases/22_vector_of_structs.cpp)

### Vectores paralelos

**¿Qué es?**
Dos o más vectores que se recorren con el mismo índice para representar campos relacionados.

**¿Por qué existe?**
Es una forma didáctica de modelar relación de datos cuando todavía no introduces structs o clases.

**Sintaxis**

```cpp
std::vector<std::string> names;
std::vector<double> grades;
```

**Ejemplo en contexto real**

```cpp
for (std::size_t i = 0; i < names.size(); ++i) {
	std::cout << names[i] << ": " << grades[i] << '\n';
}
```

**Úsalo cuando**

- Estés enseñando el concepto de correlación entre colecciones simples.

**Evítalo cuando**

- El modelo ya pida un objeto que agrupe los campos. En ese caso, usa `struct` o `class`.

**Gotchas**

- Si los tamaños se desincronizan, los datos dejan de representar la misma entidad.

**Se relaciona con**

- [Fase4_Vectores/18_parallel_vectors.cpp](Fase4_Vectores/18_parallel_vectors.cpp)
- [Fase5_EstructurasYClases/22_vector_of_structs.cpp](Fase5_EstructurasYClases/22_vector_of_structs.cpp)

### Búsqueda y eliminación

**¿Qué es?**
Operaciones para localizar un elemento y removerlo con seguridad.

**¿Por qué existe?**
Mantener el contenedor consistente sin dejar huecos lógicos ni estados ambiguos.

**Sintaxis**

```cpp
auto it = std::find(values.begin(), values.end(), target);
values.erase(std::remove(values.begin(), values.end(), target), values.end());
```

**Ejemplo en contexto real**

```cpp
const Student* found = manager.findById(id);
if (found != nullptr) {
	std::cout << found->toSpanishSummary() << '\n';
}
```

**Úsalo cuando**

- Necesites consultar o depurar una colección.

**Evítalo cuando**

- Recorres la misma colección varias veces con el mismo criterio y podrías indexar o preprocesar mejor.

**Gotchas**

- Borrar mientras iteras sin respetar los iteradores válidos rompe la lógica.

**Se relaciona con**

- [Fase4_Vectores/19_vector_search.cpp](Fase4_Vectores/19_vector_search.cpp)
- [Fase4_Vectores/20_vector_remove.cpp](Fase4_Vectores/20_vector_remove.cpp)

## 5. OOP: structs, classes, encapsulación y métodos

### `struct` vs `class`

**¿Qué es?**
Ambos agrupan datos y comportamiento. La diferencia principal en C++ es el nivel de acceso por defecto: `struct` usa `public`, `class` usa `private`.

**¿Por qué existe?**
Permite elegir una intención semántica: `struct` suele representar datos simples; `class` suele representar objetos con invariantes y comportamiento.

**Sintaxis**

```cpp
struct Point { double x; double y; };

class Student {
private:
	int id_;
};
```

**Ejemplo en contexto real**

```cpp
struct CourseRecord {
	std::string name;
	double average;
};
```

**Úsalo cuando**

- Quieras un contenedor de datos simple y transparente.
- Quieras un objeto con invariantes, métodos y encapsulación.

**Evítalo cuando**

- Mezcles datos públicos y lógica compleja sin criterio.

**Gotchas**

- El error no es usar `struct`; el error es usarlo sin pensar en la semántica de acceso.

**Se relaciona con**

- [Fase5_EstructurasYClases/21_struct_basics.cpp](Fase5_EstructurasYClases/21_struct_basics.cpp)
- [Fase5_EstructurasYClases/22_vector_of_structs.cpp](Fase5_EstructurasYClases/22_vector_of_structs.cpp)

### Encapsulación

**¿Qué es?**
Ocultar los detalles internos del objeto y exponer solo una interfaz mínima y coherente.

**¿Por qué existe?**
Evita que código externo rompa el estado interno del objeto y facilita cambiar la implementación sin romper a los usuarios.

**Sintaxis**

```cpp
class Student {
public:
	const std::string& getName() const;
private:
	std::string name_;
};
```

**Ejemplo en contexto real**

```cpp
class Student {
public:
	Student(std::string name, int id);
	const std::string& getName() const;
	int getId() const;
	void addGrade(double grade);

private:
	std::string name_;
	int id_;
	std::vector<double> grades_;
};
```

**Úsalo cuando**

- Quieras proteger invariantes como “un estudiante siempre tiene nombre e ID válidos”.

**Evítalo cuando**

- El objeto sea tan pequeño y plano que la abstracción aporte más ruido que valor.

**Gotchas**

- Hacer todo `public` elimina la capacidad de controlar el estado.

**Se relaciona con**

- [Fase5_EstructurasYClases/23_class_encapsulation.cpp](Fase5_EstructurasYClases/23_class_encapsulation.cpp)
- [MiniProyecto_Final/include/Student.h](MiniProyecto_Final/include/Student.h)

### Constructores

**¿Qué es?**
Funciones especiales que inicializan el objeto al crearlo.

**¿Por qué existe?**
Garantiza que el objeto nazca en un estado válido, en lugar de depender de asignaciones posteriores dispersas.

**Sintaxis**

```cpp
Student::Student(std::string name, int id) : name_(std::move(name)), id_(id) {}
```

**Ejemplo en contexto real**

```cpp
Student::Student(const std::string& name, int id)
	: name_(name), id_(id) {}
```

**Úsalo cuando**

- Necesites imponer un estado inicial coherente.

**Evítalo cuando**

- El objeto pueda construirse con demasiados parámetros sin una estructura clara; ahí puede ayudar un objeto de configuración.

**Gotchas**

- Inicializar dentro del cuerpo en vez de usar la lista de inicialización puede ser menos eficiente y menos claro.

**Se relaciona con**

- [Fase5_EstructurasYClases/24_constructors.cpp](Fase5_EstructurasYClases/24_constructors.cpp)
- [MiniProyecto_Final/src/Student.cpp](MiniProyecto_Final/src/Student.cpp)

### Métodos de clase

**¿Qué es?**
Funciones miembro que operan sobre el estado interno del objeto.

**¿Por qué existe?**
Agrupa comportamiento con datos. Evita funciones sueltas que dependen de demasiados parámetros externos.

**Sintaxis**

```cpp
double calculateAverage() const;
```

**Ejemplo en contexto real**

```cpp
double Student::calculateAverage() const {
	if (grades_.empty()) {
		return 0.0;
	}

	double sum = 0.0;
	for (double grade : grades_) {
		sum += grade;
	}
	return sum / static_cast<double>(grades_.size());
}
```

**Úsalo cuando**

- El comportamiento sea parte natural del objeto.

**Evítalo cuando**

- La lógica pertenezca mejor a un servicio o a una función libre.

**Gotchas**

- Olvidar `const` en métodos que no mutan el objeto impide usarlos sobre instancias constantes.

**Se relaciona con**

- [Fase5_EstructurasYClases/25_class_methods.cpp](Fase5_EstructurasYClases/25_class_methods.cpp)
- [MiniProyecto_Final/src/Student.cpp](MiniProyecto_Final/src/Student.cpp)

### Herencia y polimorfismo

**¿Qué es?**
La herencia permite definir una clase base y extenderla en clases derivadas. El polimorfismo permite tratar objetos derivados a través de una interfaz común y decidir en tiempo de ejecución qué implementación usar.

**¿Por qué existe?**
Sirve cuando varias entidades comparten contrato pero difieren en comportamiento. Evita cadenas de `if` o `switch` que preguntan por el tipo concreto en cada paso.

**Sintaxis**

```cpp
class Logger {
public:
	virtual void log(const std::string& message) const = 0;
	virtual ~Logger() = default;
};

class ConsoleLogger : public Logger {
public:
	void log(const std::string& message) const override;
};
```

**Ejemplo en contexto real**

```cpp
void process(const Logger& logger) {
	logger.log("Proceso iniciado");
}
```

**Úsalo cuando**

- Tienes familias de objetos con una interfaz estable y comportamientos distintos.
- Quieres abrir el sistema a nuevas variantes sin tocar el código que ya depende de la base.

**Evítalo cuando**

- Solo necesitas variación de comportamiento por datos y una estrategia o función libre es suficiente.

**Gotchas**

- Olvidar un destructor virtual en una base polimórfica puede producir comportamiento indefinido al borrar por puntero a base.
- El object slicing corta la parte derivada si pasas por valor en lugar de por referencia o puntero.

**Se relaciona con**

- `override`, `virtual`, `abstract class` (clase abstracta), `dynamic dispatch` (despacho dinámico)
- `polymorphism` (polimorfismo), `inheritance` (herencia)

## 6. Modularidad, headers, namespaces y refinamiento

### Headers y archivos de implementación

**¿Qué es?**
Separar declaraciones (`.h` / `.hpp`) de definiciones (`.cpp`).

**¿Por qué existe?**
Reduce acoplamiento, acelera compilaciones y facilita que varias partes del programa compartan una interfaz común.

**Sintaxis**

```cpp
// Student.h
class Student;

// Student.cpp
#include "Student.h"
```

**Ejemplo en contexto real**

```cpp
// include/Student.h
class Student {
public:
	explicit Student(const std::string& name, int id);
	const std::string& getName() const;
};

// src/Student.cpp
#include "../include/Student.h"
```

**Úsalo cuando**

- El proyecto tenga más de un archivo o quieras diseñar una API reutilizable.

**Evítalo cuando**

- El ejemplo sea tan pequeño que el costo pedagógico de separar archivos supere el beneficio.

**Gotchas**

- Incluir `.cpp` en otros `.cpp` solo es un truco de conveniencia; puede causar duplicación si se compila mal.
- C++20 modules pueden reducir dependencias de inclusión y tiempos de compilación en proyectos nuevos, pero en este repositorio los headers siguen siendo la opción pedagógica más clara y compatible.

**Se relaciona con**

- [Fase6_Refinamiento/28_header_files.cpp](Fase6_Refinamiento/28_header_files.cpp)
- [Fase6_Refinamiento/29_implementation_files.cpp](Fase6_Refinamiento/29_implementation_files.cpp)
- [MiniProyecto_Final/include/Student.h](MiniProyecto_Final/include/Student.h)

### Include guards

**¿Qué es?**
Mecanismo que impide que un header se procese más de una vez por unidad de traducción.

**¿Por qué existe?**
Evita redefiniciones y errores de compilación cuando varios headers se incluyen en cascada.

**Sintaxis**

```cpp
#ifndef STUDENT_H
#define STUDENT_H

// declarations

#endif
```

**Ejemplo en contexto real**

```cpp
#ifndef INPUT_UTILS_H
#define INPUT_UTILS_H

namespace InputUtils {
	int readInt(const std::string& prompt);
}

#endif
```

**Úsalo cuando**

- Escribas headers tradicionales y quieras portabilidad amplia.

**Evítalo cuando**

- Tu proyecto use `#pragma once` y tu ecosistema lo acepte como estándar práctico. Aun así, los include guards siguen siendo portables.

**Gotchas**

- El nombre del guard debe ser único y estable.

**Se relaciona con**

- [MiniProyecto_Final/include/InputUtils.h](MiniProyecto_Final/include/InputUtils.h)

### Namespaces

**¿Qué es?**
Un espacio de nombres para agrupar símbolos y evitar colisiones.

**¿Por qué existe?**
Evita choques entre nombres genéricos como `read`, `print` o `Student` cuando el proyecto crece.

**Sintaxis**

```cpp
namespace InputUtils {
	int readInt(const std::string& prompt);
}
```

**Ejemplo en contexto real**

```cpp
int value = InputUtils::readInt("Ingrese un numero: ");
```

**Úsalo cuando**

- Quieras agrupar utilidades, dominios o subsistemas.

**Evítalo cuando**

- Estés creando namespaces profundos sin necesidad real.

**Gotchas**

- `using namespace std;` en headers es una mala práctica porque contamina a todos los archivos que incluyen ese header.

**Se relaciona con**

- [MiniProyecto_Final/include/InputUtils.h](MiniProyecto_Final/include/InputUtils.h)
- [MiniProyecto_Final/src/InputUtils.cpp](MiniProyecto_Final/src/InputUtils.cpp)

### `cin.fail()` y robustez de entrada

**¿Qué es?**
La detección del estado de error de `std::cin` cuando la conversión falla.

**¿Por qué existe?**
Protege al programa de datos no numéricos, formatos rotos o entradas vacías inesperadas.

**Sintaxis**

```cpp
if (std::cin.fail()) {
	std::cin.clear();
}
```

**Ejemplo en contexto real**

```cpp
int readInt(const std::string& prompt) {
	int value{};

	while (true) {
		std::cout << prompt;
		if (std::cin >> value) {
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			return value;
		}

		std::cout << "Entrada invalida.\n";
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
}
```

**Úsalo cuando**

- La consola sea una frontera de entrada no confiable.

**Evítalo cuando**

- El dato venga de una capa ya validada y no haya riesgo de fallo de conversión.

**Gotchas**

- Limpiar el estado sin descartar el resto de la línea solo retrasa el problema.

**Se relaciona con**

- [Fase6_Refinamiento/27_cin_fail.cpp](Fase6_Refinamiento/27_cin_fail.cpp)
- [MiniProyecto_Final/src/InputUtils.cpp](MiniProyecto_Final/src/InputUtils.cpp)

### Excepciones (`try / catch`)

**¿Qué es?**
Un mecanismo para señalar y manejar fallos excepcionales sin mezclar la ruta feliz con cada caso de error.

**¿Por qué existe?**
Ayuda a separar lógica normal de recuperación de errores verdaderamente anómalos.

**Sintaxis**

```cpp
try {
	// code
} catch (const std::exception& ex) {
	// recovery
}
```

**Ejemplo en contexto real**

```cpp
try {
	// operación potencialmente peligrosa
} catch (const std::exception& ex) {
	std::cout << "Error: " << ex.what() << '\n';
}
```

**Úsalo cuando**

- La operación pueda fallar por razones no triviales y quieras propagar el error con contexto.

**Evítalo cuando**

- Estés usando excepciones para controlar flujo normal. Eso complica el diseño.

**Gotchas**

- Capturar por valor puede cortar jerarquías y generar copias innecesarias; capturar por referencia constante es mejor.

**Se relaciona con**

- [Fase6_Refinamiento/26_try_catch.cpp](Fase6_Refinamiento/26_try_catch.cpp)

## 7. C++ Moderno, memoria y paradigmas genéricos

### `const-correctness`

**¿Qué es?**
La disciplina de declarar como `const` todo lo que no debe modificarse.

**¿Por qué existe?**
Hace la API más segura, más expresiva y más fácil de razonar.

**Sintaxis**

```cpp
const std::string& getName() const;
```

**Ejemplo en contexto real**

```cpp
const std::vector<double>& getGrades() const {
	return grades_;
}
```

**Úsalo cuando**

- Una función no deba mutar el objeto o el parámetro.

**Evítalo cuando**

- Estés forzando const a objetos que realmente necesitan mutar su estado interno por diseño.

**Gotchas**

- Omite `const` solo con una razón clara; el valor por defecto debería ser const donde sea posible.

**Se relaciona con**

- [MiniProyecto_Final/include/Student.h](MiniProyecto_Final/include/Student.h)

### `auto` y deducción de tipos

**¿Qué es?**
`auto` permite que el compilador deduzca el tipo a partir del inicializador.

**¿Por qué existe?**
Reduce ruido visual en tipos largos y mejora legibilidad cuando el tipo exacto ya es obvio por contexto.

**Sintaxis**

```cpp
auto it = values.begin();
```

**Ejemplo en contexto real**

```cpp
auto found = std::find(names.begin(), names.end(), "Ana");
```

**Úsalo cuando**

- El tipo sea largo, mecánico o irrelevante para entender la intención.

**Evítalo cuando**

- El tipo deducido oculte una conversión sorprendente.

**Gotchas**

- `auto` elimina referencias y `const` si no lo usas con cuidado; `const auto&` suele ser más seguro para lectura.

**Se relaciona con**

- [Fase4_Vectores/19_vector_search.cpp](Fase4_Vectores/19_vector_search.cpp)

### RAII (Resource Acquisition Is Initialization)

**¿Qué es?**
Patrón donde la adquisición de recursos y su liberación quedan ligadas a la vida útil de un objeto.

**¿Por qué existe?**
Evita fugas de memoria, archivos sin cerrar y estados parcialmente liberados incluso cuando ocurre un error.

**Sintaxis**

```cpp
std::vector<int> values;
```

**Ejemplo en contexto real**

```cpp
{
	std::ofstream file("grades.txt");
	file << "18.5\n";
} // el archivo se cierra automáticamente
```

**Úsalo cuando**

- Manejes memoria, archivos, sockets o cualquier recurso con ciclo de vida.

**Evítalo cuando**

- Vayas a liberar recursos manualmente y puedas delegar esa responsabilidad a una clase o contenedor estándar.

**Gotchas**

- El gran error de C++ clásico es gestionar recursos manualmente sin un dueño claro.

**Se relaciona con**

- `std::vector`, `std::string`, `std::unique_ptr`
- [MiniProyecto_Final/src/Student.cpp](MiniProyecto_Final/src/Student.cpp)

### Smart pointers

**¿Qué son?**
Punteros que expresan propiedad y liberación automática: `std::unique_ptr`, `std::shared_ptr`, `std::weak_ptr`.

**¿Por qué existen?**
Sustituyen la propiedad manual con reglas claras de ownership (propiedad) y evitan fugas o dobles liberaciones.

**Sintaxis**

```cpp
auto student = std::make_unique<Student>("Ana", 1201);
```

**Ejemplo en contexto real**

```cpp
std::unique_ptr<Student> makeStudent() {
	return std::make_unique<Student>("Ana", 1201);
}
```

**Úsalo cuando**

- Necesites propiedad exclusiva o compartida explícita.

**Evítalo cuando**

- El objeto pueda vivir perfectamente por valor dentro de un contenedor estándar.

**Gotchas**

- `shared_ptr` no es el valor por defecto; introduce coste y puede ocultar ciclos de referencia.

**Se relaciona con**

- `RAII`, `ownership`, `dangling pointers`

### Templates (paradigmas genéricos)

**¿Qué es?**
Plantillas que permiten escribir código reutilizable para distintos tipos sin perder seguridad de tipos.

**¿Por qué existe?**
Evita duplicar lógica para `int`, `double`, `std::string` y otros tipos compatibles.

**Sintaxis**

```cpp
template <typename T>
T maxValue(const T& a, const T& b);
```

**Ejemplo en contexto real**

```cpp
template <typename T>
const T& minValue(const T& a, const T& b) {
	return (b < a) ? b : a;
}
```

**Úsalo cuando**

- La lógica sea realmente genérica y dependa de operaciones comunes del tipo.

**Evítalo cuando**

- La abstracción vuelva el error de compilación demasiado opaco para el equipo.

**Gotchas**

- No todo debe ser plantilla. La generalización prematura puede complicar más de lo que ayuda.

**Se relaciona con**

- STL, algoritmos genéricos y contenedores.

## 8. MiniProyecto_Final: cómo encaja todo

El mini proyecto final es la parte donde el curso deja de ser ejercicios aislados y se convierte en una pequeña arquitectura.

### Estructura por responsabilidades

- `InputUtils` concentra lectura robusta de consola.
- `Student` modela una entidad del dominio.
- `StudentManager` administra una colección de estudiantes.
- `main.cpp` coordina el flujo interactivo y presenta el menú.

### Flujo real del programa

1. El usuario entra al menú.
2. `InputUtils` valida la entrada para evitar estados inválidos.
3. `createStudentFromInput()` construye un `Student` con nombre, ID y notas.
4. `StudentManager::addStudent()` guarda el objeto por valor.
5. `StudentManager::showAllStudents()` recorre la base interna y muestra resúmenes.
6. `StudentManager::findById()` devuelve un puntero constante al objeto encontrado o `nullptr`.

### Decisiones arquitectónicas que sí importan

- **Guardar estudiantes por valor**: aquí es correcto porque `Student` ya usa RAII con `std::string` y `std::vector`, así que copiarlo es seguro y el ownership es claro.
- **Separar input en una utilidad**: evita mezclar la validación de consola con la lógica del dominio.
- **Mantener el menú en `main()`**: centraliza la orquestación sin convertir `main()` en una bola de lógica.
- **Usar `const Student*` para búsquedas**: es simple y evita copias, pero hay que respetar su vida útil y no guardar esa dirección después de mutaciones del vector.

### Código núcleo del mini proyecto

```cpp
class Student {
public:
	Student(const std::string& name, int id);
	const std::string& getName() const;
	int getId() const;
	const std::vector<double>& getGrades() const;
	void addGrade(double grade);
	double calculateAverage() const;
	std::string toSpanishSummary() const;

private:
	std::string name_;
	int id_;
	std::vector<double> grades_;
};
```

```cpp
class StudentManager {
public:
	void addStudent(const Student& student);
	void showAllStudents() const;
	const Student* findById(int id) const;

private:
	std::vector<Student> database_;
};
```

```cpp
namespace InputUtils {
	int readInt(const std::string& prompt);
	double readGrade(const std::string& prompt);
	std::string readLine(const std::string& prompt);
}
```

### Qué enseña este mini proyecto

- Que la OOP no es “usar clases porque sí”, sino encapsular estado y reglas.
- Que la modularidad no es un lujo: es lo que hace posible que el proyecto escale sin convertirse en código espagueti.
- Que la validación de entrada es parte del diseño, no un parche posterior.
- Que la STL resuelve gran parte del trabajo de memoria y colecciones sin recurrir a punteros crudos.

## 9. Errores comunes, gotchas y anti-patterns

- **Dangling pointer** (puntero colgante): ocurre cuando apuntas a un objeto que ya no existe. En este repo, el puntero devuelto por `findById()` solo debe usarse de forma inmediata y nunca guardarse después de modificar `database_`.
- **Object slicing**: pasa cuando copias un derivado por valor en una base. Se evita pasando por referencia o puntero cuando hay polimorfismo.
- **Dependencias circulares**: aparecen cuando dos headers se incluyen mutuamente sin separación correcta. Solución: forward declarations, headers limpios y responsabilidades bien cortadas.
- **`using namespace std;` en headers**: contamina todo el proyecto. Mejor usar `std::` explícito en headers y limitar `using` a ámbitos muy pequeños si realmente hace falta.
- **Copias innecesarias**: pasar `std::string` o `std::vector` por valor cuando no necesitas ownership provoca coste extra. Prefiere `const&` para lectura.
- **No validar entrada**: si `std::cin` falla y no limpias el estado, el programa queda atrapado leyendo basura una y otra vez.
- **Mezclar UI y dominio**: imprimir, leer y calcular todo en la misma función genera funciones gigantes y difíciles de probar.
- **Gestionar memoria manualmente sin necesidad**: en C++ moderno, si puedes expresar ownership con valor, contenedor o smart pointer, hazlo.

## 10. Analogías útiles para fijar ideas

- **Variables** -> cajas etiquetadas: el tipo dice qué hay dentro y qué se puede hacer con ello.
- **Encapsulación** -> una caja con cerradura: se puede usar su contenido sin tocar el mecanismo interno.
- **Vector** -> fila de casilleros numerados: fácil de recorrer y ampliar.
- **Función** -> una máquina con entrada y salida: le das datos, hace un trabajo, devuelve un resultado o produce un efecto.
- **Namespace** -> apellido familiar: varios nombres iguales pueden coexistir si pertenecen a familias distintas.
- **RAII** -> contratar y despedir automáticamente a un asistente: entra con el recurso, sale y lo libera sin que lo olvides.

## 11. Regla práctica para elegir la herramienta correcta

- Si el dato es simple y no cambia, usa `const` y paso por referencia constante.
- Si la colección cambia de tamaño, usa `std::vector`.
- Si necesitas agrupar datos relacionados, usa `struct` o `class` según haya o no invariantes y comportamiento.
- Si quieres evitar copiar recursos o gestionar vida útil, usa RAII y, cuando haga falta, smart pointers.
- Si el problema es repetición, usa funciones y STL antes que copiar y pegar lógica.
- Si la frontera es consola o archivo, valida y maneja errores en la entrada, no después.

## 12. Idea final

El valor del curso no está en memorizar sintaxis suelta, sino en aprender a reconocer patrones: modelar datos con tipos, proteger invariantes con encapsulación, separar interfaces de implementaciones, usar la STL para no reinventar estructuras y dejar que el compilador te ayude con `const`, tipos y ownership.

Si entiendes ese hilo conductor, los 30 ejercicios dejan de ser piezas aisladas y se convierten en una sola habilidad: diseñar C++ limpio, estable y fácil de mantener.
