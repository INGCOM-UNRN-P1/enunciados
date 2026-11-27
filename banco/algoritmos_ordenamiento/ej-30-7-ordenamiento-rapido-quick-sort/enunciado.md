# Ordenamiento rápido

Ordena in situ ascendentemente mediante partición quicksort; debe soportar duplicados y arreglos vacíos.

```c
void ordenar_rapido(int *datos, size_t n);
```

Un puntero nulo no debe desreferenciarse: las búsquedas devuelven `-1`; los ordenamientos sin estado de error no hacen nada. Para `n == 0` no se accede al arreglo.

```{dibu}
:caption: Partición de `{4, 3, 2, 1}` tomando el último elemento como pivote (`1`): los menores o iguales quedan a la izquierda y los mayores a la derecha, dejando al pivote en su posición definitiva.
- type: array
  title: Antes de particionar (pivote = 1)
  values: [4, 3, 2, 1]
  highlight: [3]
  pointers:
    - {index: 3, label: pivote}
- type: array
  title: Después de ubicar el pivote
  values: [1, 3, 2, 4]
  highlight: [0]
  pointers:
    - {index: 0, label: pivote}
```
