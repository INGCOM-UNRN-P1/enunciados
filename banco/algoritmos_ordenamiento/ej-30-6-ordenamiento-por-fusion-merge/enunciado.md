# Ordenamiento por fusión

Ordena in situ ascendentemente con merge sort estable. Devuelve false si no puede reservar memoria auxiliar.

```c
bool ordenar_fusion(int *datos, size_t n);
```

Un puntero nulo no debe desreferenciarse: las búsquedas devuelven `-1`; los ordenamientos sin estado de error no hacen nada. Para `n == 0` no se accede al arreglo.

```{dibu}
:caption: División en dos mitades y fusión estable sobre `{7, -3, 2, 2, 0}`: al fusionar `izq` y `der`, en caso de empate (`<=`) se toma primero el elemento de la izquierda para preservar el orden relativo original.
- type: array
  title: Subarreglos ordenados antes de la fusión final
  values: [-3, 7]
- type: array
  values: [0, 2, 2]
- type: array
  title: Resultado fusionado (estable)
  values: [-3, 0, 2, 2, 7]
  highlight: [2, 3]
```
