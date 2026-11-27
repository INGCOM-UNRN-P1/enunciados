Devuelve 1 si numero es una potencia de dos y 0 en caso contrario.

```c
int es_potencia_de_dos(int numero);
```

El 1 es potencia de dos; cero y los números negativos no lo son.

```{dibu}
:caption: Una potencia de dos positiva tiene exactamente un bit en `1`, por lo que `n & (n - 1)` da `0`. Cualquier otro entero positivo conserva al menos un bit encendido.
type: trace_table
title: Prueba con n & (n - 1) == 0
columns: ["n", "n (binario)", "n - 1 (binario)", "n & (n - 1)", "Resultado"]
rows:
  - [1, "0001", "0000", "0000", 1]
  - [2, "0010", "0001", "0000", 1]
  - [3, "0011", "0010", "0010", 0]
  - [0, "0000", "-", "-", "0 (descartado por n > 0)"]
```
