# Ordenamiento burbuja

Ordena in situ ascendentemente mediante pasadas adyacentes; termina antes si una pasada no intercambia elementos.

```c
void ordenar_burbuja(int *datos, size_t n);
```

Un puntero nulo no debe desreferenciarse: las búsquedas devuelven `-1`; los ordenamientos sin estado de error no hacen nada. Para `n == 0` no se accede al arreglo.

```{dibu}
:caption: Pasadas de burbuja sobre `{4, -1, 4, 0}`. En la pasada 3 no hay intercambios y el algoritmo corta sin recorrer de nuevo.
type: trace_table
title: Traza sobre {4, -1, 4, 0}
columns: ["Pasada", "Estado resultante", "Intercambios", "Acción"]
rows:
  - ["Inicial", "[4, -1, 4, 0]", "-", "Comienza desde índice 0"]
  - ["1", "[-1, 4, 0, 4]", 2, "4 > -1 y 4 > 0; sigue"]
  - ["2", "[-1, 0, 4, 4]", 1, "4 > 0; sigue"]
  - ["3", "[-1, 0, 4, 4]", 0, "Sin cambios → corte temprano"]
```
