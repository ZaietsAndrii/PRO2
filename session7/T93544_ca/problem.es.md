# Suma valores de un árbol binario

Implementa la función:

    /**
     * @brief Suma los valores de un árbol binario.
     * 
     * Si un árbol está vacío, su valor es 0.
     *
     * @param t Un árbol binario.
     *
     * @returns La suma de los valores de los nodos del árbol `t`.
     */
     int suma_valors(BinTree<int> t);

El parámetro `t` es un árbol binario de enteros. La función devuelve la
suma de los valores de los nodos del árbol.

## Observación

Los ficheros públicos (icono del gatito) son: la clase `BinTree` (fichero
`bintree.hh`), la entrada/salida de `BinTree` (`bintree-io.hh`) y el
programa principal. También hay un `Makefile` y el directorio `.vscode`
que tiene la configuración para compilar y depurar con VSCode.

Tienes que implementar `suma_valors` en un **fichero `.cc` nuevo**,
compilar (está preparado para poder compilar y depurar con VSCode), y
finalmente **enviar solo el fichero con la función**.

Los ejemplos de entrada/salida muestran que el `main` que utiliza el
Jutge lee una secuencia de árboles y, para cada uno, llama a la función
`suma_valors`, mostrando las sumas en líneas separadas. (Por lo tanto, no
hace falta implementarlo.)

## Información del problema

Autoría: Pau Fernández

Generación: 2026-01-25T12:57:31.159Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
