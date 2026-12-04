Diseñá `estadistica.h` y `estadistica.c` operando sobre arreglos de `double`:
- `double est_media(const double *datos, size_t n)`
- `double est_varianza(const double *datos, size_t n)`
- `double est_desviacion_estandar(const double *datos, size_t n)`
- `double est_maximo(const double *datos, size_t n)`
- `double est_minimo(const double *datos, size_t n)`

---

### ⚠️ Precondiciones y Casos Borde

1. **Valores fuera de rango:** Verificar siempre que los datos de entrada cumplan con los rangos admisibles antes de operar.
2. **Casos vacíos o neutros:** Contemplar adecuadamente entradas con longitud cero o valores neutros según corresponda.

### 🎯 Criterios de Aceptación

- [ ] El código compila limpiamente bajo estándar C11 sin warnings con flags estrictos (`-Wall -Wextra -Werror`).
- [ ] Se satisfacen todas las pruebas unitarias y casos de prueba provistos.
- [ ] Las estructuras y enums siguen las reglas de estilo de la cátedra (`0x3004h` con sufijos `_t` y `_e`).
- [ ] Las funciones validan exhaustivamente sus precondiciones y gestionan casos borde de forma robusta.

:::{hint} Consideraciones Didácticas
- Validar puntero `NULL` o `n == 0` retornando `NAN` (`math.h`).
:::
