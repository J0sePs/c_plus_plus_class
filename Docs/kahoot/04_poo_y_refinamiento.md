# 04 - POO y refinamiento

## Multiple Choice

1. Que palabra clave controla encapsulamiento al ocultar miembros dentro de una clase?
- A) `virtual`
- B) `private`
- C) `friend`
- D) `static`
- Respuesta correcta: B

2. Como se llama el metodo especial que inicializa objetos?
- A) Destructor
- B) Setter
- C) Constructor
- D) Override
- Respuesta correcta: C

3. En herencia, que palabra define una clase derivada?
- A) `extends`
- B) `inherits`
- C) `:`
- D) `derive`
- Respuesta correcta: C

4. Para manejar errores de forma controlada en C++, que bloque se usa para capturar excepciones?
- A) `guard`
- B) `catch`
- C) `error`
- D) `rescue`
- Respuesta correcta: B

5. Cual es una buena practica en headers?
- A) Poner toda la implementacion en el header siempre
- B) Usar `using namespace std;` en headers
- C) Proteger con include guards o `#pragma once`
- D) Declarar variables globales en todos los headers
- Respuesta correcta: C

## Typing Answer

1. Escribe una firma de getter para devolver una edad sin modificar el objeto.
- Respuesta esperada: `int getEdad() const;`

2. Escribe la sintaxis minima de un bloque try/catch.
- Respuesta esperada: `try { ... } catch (...) { ... }`

3. Como se llama el archivo donde normalmente colocas definiciones de metodos de una clase?
- Respuesta esperada: `.cpp`

4. Escribe una forma valida de evitar multiples inclusiones en un header.
- Respuesta esperada: `#pragma once` (o include guards)

5. Que palabra clave se usa para lanzar una excepcion?
- Respuesta esperada: `throw`
