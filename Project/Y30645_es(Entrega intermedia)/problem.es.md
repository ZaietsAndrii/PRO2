# Práctica de PRO2 - Q1-2026-2027 - Entrega intermedia

Este problema es el único canal disponible para realizar **la entrega
intermedia** de la práctica. Tened en cuenta que

- El plazo de entrega acaba el viernes 27 de noviembre, a las 23:59.

- Esta entrega se tendrá en cuenta de cara a la nota de "Supervisión de
  la práctica", no tiene ningún impacto sobre la nota de "Examen de la
  práctica".

- Pueden realizarse tantas entregas como se quiera, pero vuestro
  profesor de laboratorio solo tendrá en cuenta el último envío
  realizado dentro de plazo.

## Observación

El Jutge prueba vuestras entregas mediante 4 juegos de pruebas:

- sample: el juego de pruebas público

- privat1: situaciones que no aparecen en el público, nunca
  cifrados/descifrados por permutación

- privat2: mucho de todo: alfabetos, mensajes y operaciones de
  cifrar/descifrar por sustitución

- privat3: mensajes grandes

En un fichero llamado `practica.tar` tenéis que entregar

- Los ficheros `.hh` y `.cc` de las clases y el programa principal
  adecuadamente comentados. La calidad del código y los comentarios
  serán muy tenidas en cuenta. En los ficheros `.hh` no se habrá hecho
  ninguna alteración de la parte `public` de los ficheros que se os
  proporcionaron. No incluyáis en el fichero entregado ficheros `.o`,
  `.exe` o similares

- El fichero Makefile, que usaremos para generar y probar el ejecutable;
  un Makefile incorrecto puede dar lugar a malos resultados en el Jutge

Tened en cuenta las siguientes restricciones:

- El fichero que contiene el programa principal ha de llamarse
  `program.cc`

- El Makefile ha de generar un ejecutable llamado `program.exe`

- Es importante que uséis las opciones de compilación del Jutge de PRO2
  (ved Documentation $\rightarrow$ Compilers $\rightarrow$ PRO2 en
  <https://www.jutge.org/>)

- No usar la opción `-D_GLIBCXX_DEBUG` o usarla de forma incorrecta
  podrá ser penalizado

Producid el fichero `practica.tar` con la instrucción Linux

    tar -cvf practica.tar file1 file2 file3 ...

desde el directorio/carpeta donde tengás los ficheros que vais a
entregar. Incluid esta instrucción en vuestro Makefile, de forma que el
`.tar` se pueda generar ejecutando `make practica.tar`. Con eso
reduciréis el riesgo de error en sucesivas entregas. El Jutge no acepta
`.tar` donde los ficheros están dentro de carpetas. Recomendamos usar
`GNU tar` para reducir el riesgo de que el fichero `practica.tar` sea
incompatible con el Jutge. No habéis de incluir `BinTree.hh` en
`practica.tar`, pero sí todos los otros (`Alfabeto.hh`, `Mensaje.hh`,
...) ya que la parte `private` de cada uno de ellos la habéis definido
vosotros. Recordad que en esta entrega intermedia no se requiere que la
clase [CjtAlfabetos]{.sans-serif} la hayáis implementado usando memoria
dinámica y apuntadores, podéis subir una implementación que use
contenedores de la STL.

## Información del problema

Autoría: Profesorado de PRO2

Generación: 2026-11-14T19:25:00.894Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
