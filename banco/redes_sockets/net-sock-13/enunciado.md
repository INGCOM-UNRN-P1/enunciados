Implementar el protocolo y manejo de comunicaciones en red en C para: **Servidor HTTP Mínimo: Respuesta a Peticiones de Archivos Estáticos**.
El programa debe gestionar correctamente la serialización de tramas binarias, conversión de orden de bytes de red y host (Endianness), validación de sumas de verificación (checksum) y control robusto de descriptores de sockets según los estándares POSIX/C11.

- `int ejecutar_net_sock_13(int val)`: Procesa el flujo principal de Servidor HTTP Mínimo: Respuesta a Peticiones de Archivos Estáticos

- Validar adecuadamente los casos de borde y parámetros de entrada.
- Garantizar la correcta liberación y administración de memoria dinámica si aplica.
- Respetar los nombres y prototipos de funciones especificados en la cabecera correspondiente.
- Tiempo estimado de resolución: 25 minutos (Nivel Bloom 3).

### ⚠️ Precondiciones y Casos Borde

1. **Valores fuera de rango:** Verificar siempre que los datos de entrada cumplan con los rangos admisibles antes de operar.
2. **Casos vacíos o neutros:** Contemplar adecuadamente entradas con longitud cero o valores neutros según corresponda.

### 🎯 Criterios de Aceptación

- [ ] El código compila limpiamente bajo estándar C11 sin warnings con flags estrictos (`-Wall -Wextra -Werror`).
- [ ] Se satisfacen todas las pruebas unitarias y casos de prueba provistos.
- [ ] Las estructuras y enums siguen las reglas de estilo de la cátedra (`0x3004h` con sufijos `_t` y `_e`).
- [ ] Las funciones validan exhaustivamente sus precondiciones y gestionan casos borde de forma robusta.

:::{hint} Consideraciones Didácticas
- Recordá que Big Endian transmite el byte más significativo primero.
- Validá el tamaño de los búferes de transmisión.
:::
