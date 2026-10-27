# Poda un árbol binario sin repeticiones

Implementad la función siguiente:

    /**
     * @brief Poda las ramas con valor `x` de un árbol binario 
     *        sin repeticiones de valores.
     *
     * Devuelve un nuevo árbol binario que es una copia de `t`
     * pero sin las ramas que contienen el valor `x`.
     * Al mismo tiempo devuelve si la poda ha tenido éxito o no se ha podado nada.
     * 
     * @param t Árbol binario con todos los valores diferentes.
     * @param x Valor de las ramas a podar.
     *
     * @pre `t` es un árbol binario donde todos los nodos tienen _valores diferentes_.
     *
     * @return Devuelve una pareja (`std::pair`) con el árbol podado 
     *         y un booleano que es `true` si se ha podado alguna rama 
     *         y `false` si el árbol resultado es igual que `t`.
     */
    std::pair<pro2::BinTree<int>, bool> prune_tree(pro2::BinTree<int> t, int x);  

## Observación

Los ficheros públicos (icono del gatito) contienen:

  ----------------- --------------------------------
  `bintree.hh`      la clase `BinTree`
  `bintree-io.hh`   la entrada/salida de `BinTree`
  `prune.hh`        declaración de `prune_tree`
  `main.cc`         el programa principal
  ----------------- --------------------------------

También hay un `Makefile` y el directorio `.vscode` que tiene la
configuración para compilar y depurar con VSCode.

Hay que implementar `evaluate` en un **fichero `.cc` nuevo**, compilar y,
finalmente, **enviar solo el fichero con la función**.

## Entrada

Cada caso consiste en una representación textual de un árbol de enteros
(`t`) seguida de un entero, que es el valor a podar (`x`). (Esto ya lo hace
el `main` que se da.)

## Salida

Para cada caso, la salida es el árbol resultante de la poda, cada
resultado en una línea separada. Si no se ha podado nada, se escribe un
mensaje \"No s'ha trobat `x`\", con el valor concreto de `x`. (Esto también
lo hace el `main` que se da.)

## Información del problema

Autoría: Borja Valles y Pau Fernández

Generación: 2026-01-25T13:00:02.333Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
