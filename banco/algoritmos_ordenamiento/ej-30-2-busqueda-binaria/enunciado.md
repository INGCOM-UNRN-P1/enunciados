# Búsqueda binaria

Busca en un arreglo ordenado ascendentemente y devuelve un índice coincidente o -1. Debe ejecutarse en O(log n).

```c
int busqueda_binaria(const int *datos, size_t n, int objetivo);
```

Un puntero nulo no debe desreferenciarse: las búsquedas devuelven `-1`; los ordenamientos sin estado de error no hacen nada. Para `n == 0` no se accede al arreglo.

```{dibu}
:caption: Búsqueda binaria de `objetivo = 3` sobre `datos = {-5, -1, 0, 4, 9}`. En cada paso se compara `datos[mid]` con `3` y se descarta la mitad que no puede contenerlo hasta que `lo > hi`.
- type: array
  title: Paso 1 (lo = 0, mid = 2, hi = 4)
  values: [-5, -1, 0, 4, 9]
  highlight: [2]
  pointers:
    - {index: 0, label: lo}
    - {index: 2, label: mid}
    - {index: 4, label: hi}
- type: trace_table
  title: Traza buscando 3
  columns: ["Iteración", "lo", "hi", "mid", "datos[mid]", "Decisión"]
  rows:
    - [1, 0, 4, 2, 0, "0 < 3 → lo = mid + 1"]
    - [2, 3, 4, 3, 4, "4 > 3 → hi = mid - 1"]
    - [3, 3, 2, "-", "-", "lo > hi → devuelve -1"]
```
