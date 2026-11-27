Implementar operaciones de inserción y extracción en ambos extremos (frente y final) de la estructura.

```{dibu}
:caption: Estado de `deque_t` tras insertar `100` y `200` por el final (`push_back`) y antes de extraer `100` por el frente (`pop_front`).
type: queue
title: Deque tras push_back(100), push_back(200)
values: [100, 200]
```

### 📋 Contrato de las Funciones

```c
/*
 * Operación deque_init
 * Precondiciones: Los punteros recibidos deben ser válidos y no nulos.
 * Postcondiciones: Modifica el estado de la estructura o buffer de manera segura.
 */
void deque_init(deque_t *d);

/*
 * Operación push_back
 * Precondiciones: Los punteros recibidos deben ser válidos y no nulos.
 * Postcondiciones: Modifica el estado de la estructura o buffer de manera segura.
 */
void push_back(deque_t *d, int v);

/*
 * Operación pop_front
 * Precondiciones: Los punteros recibidos deben ser válidos y no nulos.
 * Postcondiciones: Modifica el estado de la estructura o buffer de manera segura.
 */
int pop_front(deque_t *d, int *out);

```

### 🧪 Ejemplos de Ejecución

::::{tab-set}
:::{tab-item} Encolar y Desencolar
```text
Operaciones: PUSH(42), PUSH(84), POP()
Salida: 42
```
:::
:::{tab-item} Consulta estado vacío
```text
Operación: IS_EMPTY()
Salida: true
```
:::
::::

### ⚠️ Precondiciones y Casos Borde

1. **Valores fuera de rango:** Verificar siempre que los datos de entrada cumplan con los rangos admisibles antes de operar.
2. **Punteros nulos:** Validar que los punteros recibidos no sean `NULL` para prevenir fallos de segmentación (*SIGSEGV*).
3. **Gestión de memoria:** Toda memoria solicitada dinámicamente debe ser validada y liberada de forma determinista sin generar fugas.
4. **Casos vacíos o neutros:** Contemplar adecuadamente entradas con longitud cero o valores neutros según corresponda.
### 🎯 Criterios de Aceptación

- [ ] El código compila limpiamente bajo estándar C11 sin warnings con flags estrictos (`-Wall -Wextra -Werror`).
- [ ] Se satisfacen todas las pruebas unitarias y casos de prueba provistos.
- [ ] Las estructuras y enums siguen las reglas de estilo de la cátedra (`0x3004h` con sufijos `_t` y `_e`).
- [ ] Las funciones validan exhaustivamente sus precondiciones y gestionan casos borde de forma robusta.
- [ ] No se registran fugas de memoria (*memory leaks*) comprobables mediante AddressSanitizer o Valgrind.

:::{hint} Consideraciones Didácticas
- La cola opera bajo política FIFO (First-In, First-Out).
- Usá el operador módulo % para avanzar los índices circularmente.
:::
