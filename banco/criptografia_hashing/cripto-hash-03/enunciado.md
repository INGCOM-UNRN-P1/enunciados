Implementá FNV-1a de 32 bits para una cadena terminada en NUL.

```c
#include <stdint.h>
uint32_t fnv1a_32(const char *texto);
```

`texto` debe apuntar a una cadena válida; puede estar vacía. Interpretá cada
byte como un valor sin signo. Inicializá el resultado con 2166136261 y, para
cada byte anterior al NUL, aplicá XOR con ese byte y multiplicá por 16777619.
Conservá los 32 bits menos significativos tras cada multiplicación.

Para la cadena vacía el resultado es `0x811c9dc5` y para `"foobar"` es
`0xbf9cf968`.

```{dibu}
:caption: Traza de `fnv1a_32("foobar")`: en FNV-1a primero se aplica `XOR` con el byte sin signo y después se multiplica por el primo FNV `16777619` módulo 2³². El recorrido se detiene al encontrar el byte `0x00`.
type: trace_table
title: FNV-1a de 32 bits sobre "foobar"
columns: ["Carácter", "Byte", "hash tras XOR y × 16777619"]
rows:
  - ["Inicial", "-", "0x811c9dc5"]
  - ["'f'", "0x66", "0xe30c2799"]
  - ["'o'", "0x6f", "0x6222e842"]
  - ["'o'", "0x6f", "0xa9f37ed7"]
  - ["'b'", "0x62", "0x3f5076ef"]
  - ["'a'", "0x61", "0x39aaa18a"]
  - ["'r'", "0x72", "0xbf9cf968"]
```

:::{hint} Ayuda
Usá `uint32_t`: sus operaciones aritméticas se reducen módulo 2³².
:::
