# 03 - Funciones y vectores

## Multiple Choice

1. Que palabra clave indica que una funcion no retorna valor?
- A) `null`
- B) `int`
- C) `void`
- D) `auto`
- Respuesta correcta: C

2. Que significa pasar un parametro por referencia?
- A) Se envia una copia
- B) Se envia el valor convertido
- C) Se trabaja sobre el dato original
- D) Se vuelve constante
- Respuesta correcta: C

3. Que contenedor dinamico se usa en C++ estandar para listas redimensionables?
- A) `array`
- B) `vector`
- C) `map`
- D) `queue`
- Respuesta correcta: B

4. Cual metodo de `vector` agrega al final?
- A) `insert_front`
- B) `append`
- C) `push_back`
- D) `add_last`
- Respuesta correcta: C

5. Que devuelve `v.size()`?
- A) El ultimo valor del vector
- B) La capacidad maxima fija
- C) Cantidad de elementos actuales
- D) El indice actual
- Respuesta correcta: C

## Typing Answer

1. Escribe la sintaxis para declarar una funcion que retorna `int` y recibe dos `int`.
- Respuesta esperada: `int nombre(int a, int b)`

2. Escribe como declarar un vector de enteros vacio.
- Respuesta esperada: `vector<int> v;` (o `std::vector<int> v;`)

3. Que simbolo se agrega en un parametro para pasarlo por referencia?
- Respuesta esperada: `&`

4. Escribe una linea para recorrer un vector con indice `i` desde 0 hasta size-1.
- Respuesta esperada: `for (size_t i = 0; i < v.size(); i++)`

5. Escribe una llamada valida para eliminar el ultimo elemento de un vector.
- Respuesta esperada: `v.pop_back();`
