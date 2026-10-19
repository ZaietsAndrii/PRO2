# Busca un valor en un árbol binario

Implementa la función:

    /**
     * @brief Busca un valor en un árbol binario.
     * 
     * @param t Árbol binario.
     * @param x Valor a buscar.
     *
     * @returns `true` si `x` se encuentra en algún nodo del árbol `t`,
     *          `false` en caso contrario.
     */
    bool cerca_valor(BinTree<int> t, int x);

## Observación

Los ficheros públicos (icono del gatito) son: la clase `BinTree` (fichero
`bintree.hh`), la entrada/salida de `BinTree` (`bintree-io.hh`) y el
programa principal. También hay un `Makefile` y el directorio `.vscode`
que tiene la configuración para compilar y depurar con VSCode.

Tienes que implementar `cerca_valor` en un **fichero `.cc` nuevo**,
compilar (está preparado para poder compilar y depurar con VSCode), y
finalmente **enviar solo el fichero con la función**.

Los ejemplos de entrada/salida muestran que el `main` que utiliza el
Jutge lee un árbol y a continuación una secuencia de enteros y, para
cada uno, llama a la función `cerca_valor`, mostrando el resultado de la
búsqueda. (Por lo tanto, no hace falta implementarlo.)

## Información del problema

Autoría: Pau Fernández

Generación: 2026-01-25T21:40:38.579Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
