# Ordenamiento por inserción

Ordena in situ ascendentemente insertando cada elemento en el prefijo ordenado; conserva estabilidad.

```c
void ordenar_insercion(int *datos, size_t n);
```

Un puntero nulo no debe desreferenciarse: las búsquedas devuelven `-1`; los ordenamientos sin estado de error no hacen nada. Para `n == 0` no se accede al arreglo.

```{dibu}
:caption: Ordenamiento por inserción sobre el peor caso `{5, 4, 3, 2, 1}`: cada elemento `clave` desplaza hacia la derecha los valores mayores del prefijo ya ordenado.
type: trace_table
title: Traza sobre {5, 4, 3, 2, 1}
columns: ["i", "clave", "Desplazamientos", "Prefijo ordenado y sufijo"]
rows:
  - [1, 4, 1, "[4, 5 | 3, 2, 1]"]
  - [2, 3, 2, "[3, 4, 5 | 2, 1]"]
  - [3, 2, 3, "[2, 3, 4, 5 | 1]"]
  - [4, 1, 4, "[1, 2, 3, 4, 5]"]
```
