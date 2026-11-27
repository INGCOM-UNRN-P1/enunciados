Implementá un bitmap compacto para administrar `total_bits` bits, almacenados en
un arreglo de bytes. El bit de índice 0 es el menos significativo del primer
byte. La estructura `bitmap_t` y las declaraciones están en
`bitmap-operaciones-bits.h`.

El programa debe leer comandos hasta `EXIT`:

- `INIT <total_bits>` libera el bitmap previo e inicializa uno nuevo vacío.
- `SET <bit_index>` y `CLEAR <bit_index>` actualizan el índice indicado.
- `TEST <bit_index>` imprime `1` si está encendido y `0` si no lo está.
- `COUNT` imprime la cantidad de bits encendidos.
- `EXIT` termina el programa y libera el bitmap.

Cada resultado de `TEST` y `COUNT` se imprime en una línea. Los comandos de
actualización no producen salida.

- `bitmap_init` inicializa un bitmap vacío. Si `bm` es `NULL`, no hace nada. Si
  no puede reservar la memoria necesaria, deja el bitmap vacío (`bytes == NULL`
  y tamaños en cero). Para `total_bits == 0`, también queda vacío.
- `bitmap_set` y `bitmap_clear` encienden o apagan el índice indicado. Ignoran
  punteros nulos, bitmaps sin almacenamiento e índices fuera de rango.
- `bitmap_test` devuelve 1 si el índice válido está encendido y 0 en cualquier
  otro caso.
- `bitmap_count` devuelve la cantidad de bits encendidos; con puntero nulo o
  bitmap vacío devuelve 0.
- `bitmap_free` libera el almacenamiento y restablece los campos. Acepta `NULL`.

Inicializá `bitmap_t` como `{NULL, 0, 0}` antes de la primera llamada a
`bitmap_init`. Liberá un bitmap inicializado antes de volver a inicializarlo.

```{dibu}
:caption: `bitmap_t` con `total_bits = 9` (`num_bytes = 2`) tras `SET 0` y `SET 8`: el bit `i` se ubica en `bytes[i / 8]` con desplazamiento `1u << (i % 8)`, siendo el índice 0 el menos significativo de `bytes[0]`.
- type: array
  title: bytes[0] (bits 7..0) tras SET 0
  values: [0, 0, 0, 0, 0, 0, 0, 1]
  highlight: [7]
  pointers:
    - {index: 7, label: "bit 0"}
- type: array
  title: bytes[1] (bits 15..8) tras SET 8
  values: [0, 0, 0, 0, 0, 0, 0, 1]
  highlight: [7]
  pointers:
    - {index: 7, label: "bit 8"}
```
