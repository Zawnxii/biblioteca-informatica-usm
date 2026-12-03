# Cinco lenguajes, cinco prácticas

Elige la fila que te interese. Cada ejemplo funciona por separado. Antes de ejecutarlo, intenta predecir la salida. Después cambia una sola entrada y comprueba qué efecto tuvo.

| Si quieres aprender a… | Empieza con | Archivo |
|---|---|---|
| Leer un archivo real y resumir sus datos | Python 3 | [catalogo.py](catalogo.py) |
| Modelar un taller y controlar sus cupos | Java | [Taller.java](Taller.java) |
| Hacer preguntas sobre datos de varias tablas | SQL con SQLite | [talleres.sql](talleres.sql) |
| Recorrer un arreglo y entender qué información recibe una función | C17 | [tiempos.c](tiempos.c) |
| Atender turnos en orden de llegada con una cola | C++17 | [turnos.cpp](turnos.cpp) |

Abre una terminal en esta carpeta. En los ejemplos de C y C++, los comandos usan GCC y G++. En PowerShell, ejecuta los binarios con `.\tiempos.exe` y `.\turnos.exe`. En Linux o macOS usa `./tiempos` y `./turnos`.

## Python · ¿cuántos recursos distintos hay en el catálogo?

Ejecuta `python catalogo.py` (también puedes usar `py` en Windows o `python3` en Linux y macOS). El programa abre el CSV de la biblioteca, lee la columna `url` de cada fila y cuenta las direcciones diferentes. En esta edición imprime **235 entradas y 231 enlaces únicos**. Mira las dos variables, `recursos` y `enlaces`, e identifica cuál conserva las repeticiones.

1. **Filtrar.** Escribe una función que reciba los recursos y el nombre de un área. Para `Bases de Datos` devuelve 15 registros. Para un área que no exista, devuelve una lista vacía.
2. **Encontrar duplicados.** Muestra solo las URL que aparecen más de una vez. Hay cuatro. Cada una debe salir una sola vez junto con su cantidad de apariciones.

Para aprender funciones y ciclos, empieza por [CS50P](https://cs50.harvard.edu/python/). Para entender cómo se transforma cada fila en un diccionario, consulta [el módulo csv](https://docs.python.org/es/3/library/csv.html).

## Java · ¿quién puede cambiar los cupos de un taller?

Con JDK 11 o posterior, ejecuta `java Taller.java`. El taller empieza con siete cupos. La reserva de tres devuelve `true`, la de cinco devuelve `false` y al final quedan **cuatro cupos**. Busca la línea que cambia el estado del objeto y explica por qué la segunda reserva nunca llega a ella.

1. **Probar los límites.** Crea otro taller con dos cupos. Prueba reservar cero, dos y uno, en ese orden. Las respuestas deben ser `false`, `true`, `false`, y el saldo final debe ser cero.
2. **Cancelar una reserva.** Añade una operación para devolver cupos. Debe aceptar solo cantidades positivas y respetar la capacidad inicial. Si quedan cuatro de siete, devolver dos deja seis. Intentar devolver otros dos debe dejar el saldo en seis.

Empieza por [tipos y estructuras de control](https://dev.java/learn/language/constructs/). Cuando puedas explicar por qué cada taller guarda su propio saldo, continúa con [clases y objetos](https://dev.java/learn/language/oop/).

## SQL · ¿qué talleres tienen reservas y cuáles siguen vacíos?

Abre [SQLite Fiddle](https://www.sqlite.org/fiddle/), pega el contenido de [talleres.sql](talleres.sql) en una sesión nueva y pulsa **Run**. En tu equipo también puedes abrir `sqlite3` desde esta carpeta y escribir `.read talleres.sql`. Deja la sesión abierta para probar tus consultas sobre las mismas tablas.

La consulta inicial muestra tres filas en orden de reserva: Dibujo con 3 cupos, Musica con 2 y Dibujo con 4. Teatro existe en la tabla de talleres. Mira qué condición debe cumplir una fila para aparecer en el resultado.

1. **Agrupar.** Calcula los cupos reservados por taller e incluye los que tienen cero. Debes obtener Dibujo 7, Musica 2 y Teatro 0. Si Dibujo te da 2, revisa qué estás contando.
2. **Buscar ausencias.** Devuelve únicamente el nombre de los talleres que no tienen ninguna reserva. Al principio debe aparecer Teatro. Inserta una reserva de un cupo para Teatro y repite la consulta: ahora debe devolver cero filas.

Para empezar con consultas cortas, usa [SQLBolt](https://sqlbolt.com/). Para seguir practicando uniones y agrupaciones con otro conjunto de datos, usa [PostgreSQL Exercises](https://pgexercises.com/).

## C · ¿por qué la función necesita el arreglo y su longitud?

Compila con `gcc -std=c17 -Wall -Wextra -pedantic tiempos.c -o tiempos` y ejecuta el programa. Las mediciones son 30, 45, 29, 70 y 0 milisegundos. Con umbral 30, el resultado es **2 respuestas lentas**. Identifica dónde se calcula la longitud y qué ocurre con la medición exactamente igual al umbral.

1. **Probar el borde.** Llama a la función con el mismo arreglo y longitud cero. Debe devolver cero. Con las cinco mediciones y umbral 70, también debe devolver cero.
2. **Localizar la primera demora.** Escribe una función que devuelva el índice de la primera medición que supera el umbral. Si ninguna lo supera, devuelve la longitud recibida. Con umbrales 30 y 70 debes obtener 1 y 5.

Empieza con [las primeras clases de C de CS50x](https://cs50.harvard.edu/x/weeks/1/). Para estudiar direcciones y punteros después de trabajar con arreglos, sigue con [la unidad de memoria](https://cs50.harvard.edu/x/weeks/4/).

## C++17 · ¿qué turno sale primero?

Compila con `g++ -std=c++17 -Wall -Wextra -pedantic turnos.cpp -o turnos` y ejecuta el programa. Debe atender a **101 Ana**, **102 Luis** y **103 Paz**, en ese orden. Sigue un turno desde que entra con `push` hasta que sale con `pop`. Fíjate en el momento en que se consulta `front`.

1. **Atender por tandas.** Escribe una función que atienda como máximo dos turnos y deje el resto en la cola original. Con los datos del ejemplo debe quedar el 103 al frente. Pruébala también con una cola vacía.
2. **Cancelar un turno.** Retira el turno 102 sin cambiar el orden de los demás. Deben quedar 101 y 103. Si pides cancelar el 999, deben quedar los tres turnos originales. Usa una cola recién cargada en cada prueba.

Consulta [las operaciones de std::queue](https://en.cppreference.com/cpp/container/queue). Para practicar con las restricciones del ramo, repite los desafíos usando la interfaz del TDA de tu guía de [Estructura de Datos](../../03-estructura-de-datos/README.md).

[Volver a la biblioteca](../../README.md)
