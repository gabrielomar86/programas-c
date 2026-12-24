# Programas en C/C++ de mis inicios

Programas que hice en mi etapa de estudiante, cuando empezaba a programar (entre 2008 y 2010, aproximadamente). Están escritos en Borland C++ para MS-DOS y los conservo como recuerdo, con los errores propios de quien está aprendiendo.

![Tres en raya](capturas/tres-raya.png)

## Programas

| Programa | Qué hace |
|---|---|
| `tres-raya/TRESENRA.EXE` | Tres en raya para dos jugadores en el mismo teclado. |
| `temp/JUEGO.EXE` | Juego de memoria: hay que encontrar 12 pares de letras escondidos en 24 casillas. |
| `gabrielt/GABRIELT.EXE` | Calculadora estadística: tabla de frecuencias, media, mediana, moda, cuartiles, deciles y percentiles. |
| `pila/EJEMPLO.EXE` | Dibuja una pila (estructura de datos) con sus nodos y flechas. |
| `pila/PILA.EXE` | Pila en modo texto, con un menú para inicializar, ingresar y mostrar los elementos. |

## Cómo ejecutarlos

Son programas de MS-DOS, así que se necesita un emulador como [DOSBox Staging](https://www.dosbox-staging.org/). En macOS, con Homebrew:

```bash
brew install dosbox-staging
```

Desde la carpeta del repositorio:

```bash
dosbox tres-raya/TRESENRA.EXE
```

Para abrir otro programa, cambia la ruta por una de la tabla.

## Controles de los juegos

- **Flechas:** moverse por el tablero.
- **Enter:** marcar o destapar una casilla.
- **Esc:** salir.

![Juego de pares](capturas/pares.png)

## Sobre las carpetas `bgi`

BGI (*Borland Graphics Interface*) es la librería gráfica de Borland. Esas carpetas contienen los controladores de video (`.BGI`) y las fuentes (`.CHR`) que los programas cargan al ejecutarse. Estos archivos pertenecen a Borland.

## Versión original

La etiqueta [`original`](https://github.com/gabrielomar86/programas-c/tree/original) conserva los archivos tal como estaban. Después solo se renombraron las carpetas y se cambiaron las rutas fijas (como `c:\PROGRA~1\...`) por rutas relativas, para poder ejecutarlos desde cualquier lugar.
