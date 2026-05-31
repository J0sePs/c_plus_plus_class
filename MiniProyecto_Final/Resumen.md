# Resumen del MiniProyecto_Final

## ¿De qué trata?
El MiniProyecto_Final es una aplicación de consola en C++ que gestiona información de estudiantes. Permite:
- Añadir nuevos estudiantes (nombre, ID y hasta 5 notas).
- Listar todos los estudiantes registrados.
- Buscar un estudiante por su ID.

El objetivo didáctico es practicar diseño modular en C++ (separación entre interfaz, modelo y utilidades) y trabajar con colecciones en memoria.

---

## Arquitectura y estructura de archivos
- `main.cpp` — Punto de entrada, menú y flujo del programa.
- `include/InputUtils.h` — Prototipos de funciones para leer datos desde consola (`readInt`, `readGrade`, `readLine`).
- `include/Student.h` — Declaración de la clase `Student` (nombre, id, vector de notas y métodos como `addGrade`, `calculateAverage`, `toSpanishSummary`).
- `include/StudentManager.h` — Declaración de `StudentManager` que mantiene un `vector<Student>` y ofrece métodos: `addStudent`, `showAllStudents`, `findById`.
- `src/InputUtils.cpp` — Implementación de las utilidades de entrada y validación.
- `src/Student.cpp` — Implementación de los métodos de `Student`.
- `src/StudentManager.cpp` — Implementación del gestor que manipula la base de datos en memoria.

> Nota: `main.cpp` incluye los `.cpp` de `src/` para facilitar compilación en entornos tipo Code Runner. Para proyectos reales, se recomienda compilar cada unidad de traducción por separado.

---

## Cómo compilar y ejecutar
Comando rápido (desde la carpeta `MiniProyecto_Final`):

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o student_app
./student_app
```

Compilación recomendada (compilando cada `.cpp` explícitamente):

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp src/InputUtils.cpp src/Student.cpp src/StudentManager.cpp -o student_app
./student_app
```

En Windows (PowerShell):

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp src/InputUtils.cpp src/Student.cpp src/StudentManager.cpp -o student_app.exe
.\student_app.exe
```

---

## Flujo de uso (ejemplo)
1. Se muestra el menú principal.
2. El usuario elige `1` para añadir un estudiante: se piden `name`, `id` y hasta 5 notas.
3. El estudiante se añade a la colección interna de `StudentManager`.
4. Con la opción `2` se listan todos; con la `3` se busca por ID.

---

## Limitaciones actuales
- No hay persistencia: los datos viven solo durante la ejecución (no se guardan en disco).
- `main.cpp` hace `#include` de `.cpp` — práctico para enseñanza pero no ideal en producción.
- Validación mínima en entrada; la experiencia de usuario puede mejorarse.

---

## Sugerencias de mejora (próximos pasos)
- Añadir guardado/lectura en archivo CSV o JSON para persistencia.
- Crear un `Makefile` o `build.ps1` para facilitar compilación en diferentes plataformas.
- Refactorizar para eliminar `#include` de `.cpp` en `main.cpp` y usar compilación por archivos objeto.
- Mejorar validación y añadir mensajes de error más claros en `InputUtils`.
- Añadir opción para eliminar o editar estudiantes.

---

Si quieres, puedo: 
- crear un `build.ps1` o `Makefile` para compilar en Windows/macOS/Linux, 
- implementar persistencia a CSV y actualizar `StudentManager` para leer/escribir, o
- refactorizar `main.cpp` para compilar las unidades por separado y añadir un script de compilación.

Dime cuál prefieres y lo implemento.