# Changelog

Todos los cambios notables de este proyecto se documentan en este archivo.
Formato basado en [Keep a Changelog](https://keepachangelog.com/es-ES/1.1.0/);
versiones según la política uniforme `<año-release.minor>` (`AAAA-L.M`).

## [2027-A.0] - 2026-12-02

Primera versión con registro de cambios; lo anterior está en el historial de git.

### Agregado

- **banco**: svg pre-generados de los diagramas dibu y plantuml (`e4de166`)
- **banco**: diagramas en enunciados de estructuras, punteros y TDA (`b4e7d48`)
- **banco**: diagramas en enunciados de bits, hashing y DSP (`390d24c`)
- **banco**: diagramas en enunciados de ordenamiento y búsqueda (`6808dca`)
- **banco**: diagramas en enunciados de recursión, memoria, TAD, matrices y punteros (`6711a63`)
- **banco**: diagramas en enunciados de grafos, union-find, tries y skip lists (`6c6ef8c`)
- **banco**: diagramas en enunciados de árboles, AVL y heaps (`3bb1faf`)
- **banco**: cinco consignas de estructuras con diagramas (`e133f89`)
- **temas**: normas de estilo 0x3004h y 0x3020h en los ejercicios con tipos compuestos (`0290cdf`)
- **temas**: páginas del apunte por tema, temas de estructuras y URL de los sitios (`6cc8e93`)
- **scripts**: incorporar enriquecedor curricular y contrato de compresion-17 (`25aef5d`)
- **scripts**: incorporar proctorizador automatico de banco con soporte C11 y gaff 0x3004h (`294d533`)
- **guias**: guías de la cursada 2026 (`f17f661`)
- **banco**: ejercicios de las prácticas 2026 (entrega 4 y TP0–TP5) (`bfd6112`)
- **plantillas**: página de ejercicio escalonada con desplegables (`ec104df`)
- **banco**: los prototipos pasan al banco sin publicar (`a24a583`)
- **banco**: casos de funciones de entrega_3 generados con tyrell (Ola 32) (`baddcb0`)
- **banco**: clasificar y actualizar 74 ejercicios de memoria_dinamica, memoria, build_systems (`6a7b36b`)
- **banco**: clasificar y actualizar 74 ejercicios de arreglos, librerias, diseno_api (`6934dd3`)
- **tools**: agregar soporte recursivo en cargar_banco y script de migración por temas (`62377bf`)
- **tools**: agregar script gestionar_consignas.py para gestión y publicación MyST (`2e9c929`)
- **templates**: enriquecer plantillas con metadatos extendidos y soporte MyST (`ea0a94a`)

### Corregido

- **banco,ci**: corregir firmas en funciones/, rutas en temas.yaml y pin de deckard (`beff0ad`)
- **banco**: renombrar ids de ejercicios de TDA a tda-fraccion..secuencia (N-DECKARD-09) (`0941e57`)
- reparar ejercicios de tries conjuntos y listas por saltos (`bdf4ba0`)
- reparar ejercicios de grafos heaps y tries (`1988462`)
- reparar ejercicios de geometria heaps y grafos (`49d86b3`)
- reparar ejercicios numericos y geometricos (`912b175`)
- reparar ejercicios numericos y de enumeraciones (`6fb64a1`)
- reparar sustitucion hacia atras (`89008cd`)
- reparar ejercicios de arboles matrices y memoria (`8595ac8`)
- reparar ejercicios de arboles binarios y avl (`e0d6930`)
- reparar ejercicios de matrices memoria y enums (`4a9d06a`)
- reparar ejercicios de matrices y archivos (`4b78691`)
- reparar ejercicios de arreglos y punteros (`01ab756`)
- reparar ejercicios de aritmética y cadenas (`99ff389`)
- reparar ejercicios de cadenas y secuencias (`3b7628a`)
- reparar soluciones y pruebas del banco (`5dadfb9`)
- reparar soluciones y pruebas de ejercicios (`99b1a69`)
- reparar ejercicios y sanear metadatos del banco (`817a996`)
- **guias**: la guía 1 de arreglos apunta a ejercicios del banco (`671c6cf`)
- **banco**: combinatoria sin n negativo en sus casos (Ola 32) (`545d131`)
- **templates**: compatibles con los objetos de deckard (`306e486`)

### Documentación

- **banco**: reparar enlaces relativos rotos a reglas y workspace (`42981cb`)
- **guias**: incorporar guías prácticas de hardboiled desde apunte (`9d53b5f`)
- **banco**: enriquecer metadata curricular y ampliar suites de tests a minimo 4 casos (`7aaacbe`)
- **banco**: proctorizar batch 5 de analisis, testing, algebra y seguridad (`ac90911`)
- **banco**: proctorizar batch 4 de archivos, sockets, concurrencia y sistemas (`f1a7eeb`)
- **banco**: proctorizar batch 3 de estructuras de datos, TDAs y grafos (`ccbd579`)
- **banco**: proctorizar batch 2 de arreglos, cadenas, matrices y memoria (`1149891`)
- **banco**: proctorizar batch 1 de sintaxis, fundamentos y control de flujo (`76f6d49`)
- **banco**: auditar y estandarizar 736 enunciados con validacion jev y formato canonico (`fb1340c`)
- **site**: sincronizar páginas MyST, TOC y grafo temático tras clasificación (`9328afc`)
- **banco**: actualizar enunciados de ejercicios y agregar prototipos TDA (`0d0a6c5`)
- **site**: estructurar sitio MyST con índice, grafo de dependencias y páginas generadas (`44779a7`)

### Mantenimiento

- **sitio**: actualizar deckard a acb82f1 para exportar tests .c (`bb7df97`)
- **sitio**: actualizar deckard lint a deckard bank lint (`c322ceb`)
- **sitio**: eliminar configuración, plugins y assets heredados de MyST (`a451261`)
- **sitio**: construir el sitio con deckard export html, sin mystmd ni node (`d52b7fb`)
- **workflows**: actualizar actions a versiones con Node.js 24 (`504550d`)
- **sitio**: instalar PlantUML y ampliar el heap de Node para el build (`c2e69a8`)
- **myst**: activar los plugins dibu-myst y plantuml-myst (`0bbe2a6`)
- **sitio**: hook de diagramas con los rótulos de la pila de llamadas corregidos (`41e7966`)
- **sitio**: hook de diagramas con la pila de llamadas de alucarD (`e1e1409`)
- **sitio**: diagramas de estructuras con el hook de alucarD (`4edd96f`)
- **sitio**: lint del banco y enlaces exactos al apunte (`225b228`)
- **sitio**: marcas en myst.yml para el TOC generado por deckard (`75e7a8d`)
- **sitio**: el sitio, los .ripkg y el catálogo los genera el CI con deckard (`f8c4e9f`)

### Otros

- Banco de consignas prácticas mark1, mas preguntas experimentales e incompletas (`7e90b1d`)
