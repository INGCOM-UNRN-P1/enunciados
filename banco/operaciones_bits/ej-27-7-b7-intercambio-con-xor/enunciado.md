Implementá `void swap(int *a, int *b)` para intercambiar dos enteros usando
el operador XOR sin una variable temporal. Ambos punteros apuntan a enteros
válidos. Si apuntan a la misma variable, el valor debe conservarse.

:::{hint} Ayuda
Las tres operaciones XOR revierten el intercambio; tratá por separado el caso
en que ambos punteros señalan la misma variable.
:::

```{dibu}
:caption: Secuencia de tres XOR con `*a = 1` y `*b = 42` cuando `a != b`. Si `a == b`, la primera asignación `*a ^= *b` pondría la variable en `0`, por lo que hace falta comprobar `if (a == b) return;`.
type: trace_table
title: Intercambio XOR (*a = 1, *b = 42)
columns: ["Operación", "*a", "*b"]
rows:
  - ["Inicial", 1, 42]
  - ["*a ^= *b", "1 ^ 42 = 43", 42]
  - ["*b ^= *a", 43, "42 ^ 43 = 1"]
  - ["*a ^= *b", "43 ^ 1 = 42", 1]
```
