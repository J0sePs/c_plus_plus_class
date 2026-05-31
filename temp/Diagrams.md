# Diagrams

## Conditionals

### if / else
```mermaid
flowchart TD
    A[Start] --> B{Condition?}
    B -- Yes --> C[Run if block]
    B -- No --> D[Run else block]
    C --> E[End]
    D --> E
```

**Explicación:**
- Si la condición es verdadera, entra al `if`.
- Si es falsa, entra al `else`.

### switch
```mermaid
flowchart TD
    A[Start] --> B{Value}
    B -->|Case 1| C[Run case 1]
    B -->|Case 2| D[Run case 2]
    B -->|Default| E[Run default]
    C --> F[End]
    D --> F
    E --> F
```

**Explicación:**
- Se compara un valor con varios casos.
- Si no coincide con ninguno, se ejecuta `default`.

## Loops

### while
```mermaid
flowchart TD
    A[Start] --> B{Condition?}
    B -- Yes --> C[Run loop body]
    C --> B
    B -- No --> D[End]
```

**Explicación:**
- Mientras la condición sea verdadera, el ciclo se repite.
- Cuando la condición es falsa, termina.

### for
```mermaid
flowchart TD
    A[Start] --> B[Initialize]
    B --> C{Condition?}
    C -- Yes --> D[Run loop body]
    D --> E[Update]
    E --> C
    C -- No --> F[End]
```

**Explicación:**
- Primero se inicializa una variable.
- Luego se verifica la condición.
- Después se ejecuta el cuerpo y se actualiza el valor.
