# Árbol binario de tamaños

Implementad la siguiente función:

    /**
     * @brief Devuelve el árbol de tamaños de `t`.
     *
     * El árbol de tamaños es un árbol binario con la misma forma
     * que `t` pero donde cada valor contiene la cantidad total de
     * nodos del subárbol que cuelga de la misma posición en `t`.
     *
     * @param t El árbol binario original.
     *
     * @returns El árbol de tamaños de `t`.
     */
    BinTree<int> tree_of_sizes(BinTree<int> t);

## Observación

Los ficheros públicos (icono del gatito) son: la clase `BinTree` (fichero
`bintree.hh`), la entrada/salida de `BinTree` (`bintree-io.hh`) y el
programa principal. También hay un `Makefile` y el directorio `.vscode`
que tiene la configuración para compilar y depurar con VSCode.

Tienes que implementar `tree_of_sizes` en un **fichero `.cc` nuevo**,
compilar (está preparado para poder compilar y depurar con VSCode), y
finalmente **enviar solo el fichero con la función**.

## Entrada

Cada caso consiste en una representación textual de un árbol binario
de enteros. (Esta lectura ya la hace el programa principal.)

## Salida

Para cada caso, la salida contiene la representación textual del árbol
resultante de aplicar la función `tree_of_sizes`. (La salida también la
hace el programa principal.)

## Información del problema

Autoría: PRO2

Generación: 2026-01-25T21:40:02.119Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
