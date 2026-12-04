**Identificador:** `ejercicio5` | **Módulo:** Práctica 1

---

Crear un programa que reciba un número entero y calcule e imprima la cantidad total de dígitos que lo componen. El signo no se cuenta como dígito y el valor `0` contiene exactamente un (1) dígito.

---

- **Entrada (`stdin`):** Un número entero $n$.
- **Salida (`stdout`):** La cantidad de dígitos de $n$, seguida de salto de línea.

---

```text
Entrada:
12345

Salida:
5
```

```text
Entrada:
0

Salida:
1
```

```text
Entrada:
-987

Salida:
3
```

### ⚠️ Precondiciones y Casos Borde

1. **Valores fuera de rango:** Verificar siempre que los datos de entrada cumplan con los rangos admisibles antes de operar.
2. **Casos vacíos o neutros:** Contemplar adecuadamente entradas con longitud cero o valores neutros según corresponda.

### 🎯 Criterios de Aceptación

- [ ] El código compila limpiamente bajo estándar C11 sin warnings con flags estrictos (`-Wall -Wextra -Werror`).
- [ ] Se satisfacen todas las pruebas unitarias y casos de prueba provistos.
- [ ] Las funciones validan exhaustivamente sus precondiciones y gestionan casos borde de forma robusta.

:::{hint} Consideraciones Didácticas
- El valor 0 contiene exactamente 1 dígito.
- Trabajá con el valor absoluto para omitir el signo negativo.
- Contá las divisiones sucesivas por 10 hasta alcanzar 0.
:::
