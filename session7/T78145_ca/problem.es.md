# Espejo de un árbol binario

Implementad la función:

    /**
    * @brief Devuelve un árbol binario que es el espejo del árbol `t`.
    * 
    * Un árbol binario es el espejo de otro si sus ramas izquierda y derecha
    * están intercambiadas recursivamente en todos los nodos.
    * 
    * @param t El árbol binario original.
    * 
    * @returns Un árbol binario que es el espejo del árbol `t`.
    */
    BinTree<int> reverse_tree(BinTree<int> t);

## Observación

Los ficheros públicos (icono del gatito) son: la clase `BinTree` (fichero
`bintree.hh`), la entrada/salida de `BinTree` (`bintree-io.hh`) y el
programa principal. También hay un `Makefile` y el directorio `.vscode`
que tiene la configuración para compilar y depurar con VSCode.

Tienes que implementar `reverse_tree` en un **fichero `.cc` nuevo**,
compilar (está preparado para poder compilar y depurar con VSCode), y
finalmente **enviar solo el fichero con la función**.

## Entrada

Cada caso consiste en una representación textual de un árbol binario
de enteros. (Esta lectura ya la hace el programa principal.)

## Salida

Para cada caso, la salida contiene la representación textual del árbol
resultante de aplicar la función `reverse_tree`. (La salida también la
hace el programa principal.)

## Información del problema

Autoría: PRO2

Generación: 2026-01-25T12:55:44.006Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
