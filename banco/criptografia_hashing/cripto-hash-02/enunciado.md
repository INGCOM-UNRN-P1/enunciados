Calculá el checksum CRC-32/ISO-HDLC de una secuencia de bytes. Implementá:

```c
#include <stddef.h>
#include <stdint.h>
uint32_t crc32_ieee(const unsigned char *datos, size_t longitud);
```

`datos` apunta a `longitud` bytes; puede ser `NULL` solamente cuando la
longitud es cero. La secuencia puede contener bytes nulos. Inicializá el
registro a `0xffffffff`, procesá los bits de cada byte desde el menos
significativo usando el polinomio reflejado `0xedb88320` y aplicá XOR final
con `0xffffffff`.

Para la secuencia vacía el resultado es `0x00000000`. Para los nueve bytes
ASCII `123456789` es `0xcbf43926`.

```{dibu}
:caption: Esquema de actualización de CRC-32 por cada byte: primero se mezcla el byte con el byte bajo del registro (`crc ^= byte`) y luego se procesan sus 8 bits del menos al más significativo aplicando el polinomio reflejado `0xedb88320` sólo cuando el bit saliente es `1`.
type: trace_table
title: Etapas del cálculo CRC-32/ISO-HDLC
columns: ["Etapa", "Operación sobre crc (uint32_t)", "Detalle"]
rows:
  - ["Inicio", "crc = 0xffffffff", "Registro inicial de 32 bits"]
  - ["Por cada byte", "crc ^= (uint32_t)datos[i]", "Mezcla el byte sin signo"]
  - ["8 veces (bit 0..7)", "lsb = crc & 1; crc >>= 1", "Desplaza hacia la derecha"]
  - ["Si lsb == 1", "crc ^= 0xedb88320u", "Aplica polinomio reflejado"]
  - ["Fin", "return crc ^ 0xffffffffu", "Complemento final (0x00000000 si vacío)"]
```

:::{hint} Ayuda
Por cada byte, aplicá XOR con el registro. Luego repetí ocho veces: desplazá
un bit a la derecha y, si el bit menos significativo anterior era 1, aplicá
XOR con el polinomio.
:::
