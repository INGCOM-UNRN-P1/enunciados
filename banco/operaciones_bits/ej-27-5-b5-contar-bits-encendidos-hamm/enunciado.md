Cuenta los bits encendidos de la representación de numero.

```c
int contar_bits(unsigned int numero);
```

Interpretá el argumento como un entero sin signo.

```{dibu}
:caption: Conteo con `n &= (n - 1)` sobre `0x55u` (`0b01010101`): cada iteración apaga el bit `1` menos significativo, por lo que el lazo da exactamente 4 vueltas en vez de recorrer los 32 bits.
type: trace_table
title: Traza para numero = 0x55u (0b01010101)
columns: ["Paso", "n (binario)", "n - 1 (binario)", "n & (n - 1)", "cuenta"]
rows:
  - [1, "01010101", "01010100", "01010100", 1]
  - [2, "01010100", "01010011", "01010000", 2]
  - [3, "01010000", "01001111", "01000000", 3]
  - [4, "01000000", "00111111", "00000000", 4]
```
