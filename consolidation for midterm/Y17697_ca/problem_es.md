# Borra parejas con un cero saltándose algunas

Implementa la siguiente función:

    /**
     * @brief Borra parejas de una lista que tengan un 0 en el campo 
     *        `second`, saltándose `skip`
     *
     * `skip` es el número de parejas que, teniendo un cero en el campo 
     * `second`, NO se deben borrar de la lista, contando desde el 
     * principio. `skip` puede ser mayor que las parejas que tienen 0 
     * en el campo `second`.
     *
     * @param  L     La lista de parejas
     * @param  skip  El número de parejas a saltar
     *
     * @pre   `skip` >= 0
     */
    void remove_zeros_skipping(list<pair<string, int>>& L, int skip);

## Entrada

La entrada es una serie de casos, donde cada caso tiene dos líneas. La
primera contiene una lista de parejas de un nombre y un entero. La
segunda tiene el valor del parámetro `skip`. (La lectura ya la hace el
programa principal proporcionado.)

## Salida

La salida es una serie de líneas, donde cada línea tiene la lista de
parejas resultante, después de llamar a la función
`remove_zeros_skipping`. (De la salida también se encarga el programa
principal.)

## Observación

Los ficheros públicos (icono del gatito) contienen:

  ------------ ------------------------------------
  `main.cc`    el programa principal
  `Makefile`   para compilar con `make` cómodamente
  `.vscode`    para poder depurar con F5
  ------------ ------------------------------------

Hay que implementar `remove_zeros_skipping` en un **fichero `.cc` nuevo**
y enviar **solo este fichero con la función**.

## Información del problema

Autoría: Pau Fernández

Generación: 2026-01-25T21:38:04.334Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
