# Ordenamiento por selección

Ordena in situ ascendentemente eligiendo en cada posición el mínimo del sufijo restante.

```c
void ordenar_seleccion(int *datos, size_t n);
```

Un puntero nulo no debe desreferenciarse: las búsquedas devuelven `-1`; los ordenamientos sin estado de error no hacen nada. Para `n == 0` no se accede al arreglo.

```{dibu}
:caption: Primera selección sobre `{3, 1, 2}`: se busca el mínimo del sufijo `[0..2]` (índice `1`, valor `1`) y se lo intercambia con `datos[0]`.
- type: array
  title: i = 0, mínimo en índice 1
  values: [3, 1, 2]
  highlight: [0, 1]
  pointers:
    - {index: 0, label: i}
    - {index: 1, label: min}
- type: trace_table
  title: Pasos sobre {3, 1, 2}
  columns: ["i", "Mínimo en [i..n-1]", "Intercambio", "Estado"]
  rows:
    - [0, "índice 1 (val 1)", "datos[0] ↔ datos[1]", "[1, 3, 2]"]
    - [1, "índice 2 (val 2)", "datos[1] ↔ datos[2]", "[1, 2, 3]"]
```
