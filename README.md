# Programas en C/C++ de mis inicios

Programas que hice en mi etapa de estudiante, cuando empezaba a programar (entre 2008 y 2010, aproximadamente). Están escritos en Borland C++ para MS-DOS y los conservo como recuerdo, con los errores propios de quien está aprendiendo.

## Programas

| Programa | Qué hace |
|---|---|
| `tres-raya/TRESENRA.EXE` | Tres en raya para dos jugadores en el mismo teclado. |
| `temp/JUEGO.EXE` | Juego de memoria: hay que encontrar 12 pares de letras escondidos en 24 casillas. |
| `gabrielt/GABRIELT.EXE` | Calculadora estadística: tabla de frecuencias, media, mediana, moda, cuartiles, deciles y percentiles. |
| `pila/EJEMPLO.EXE` | Dibuja una pila (estructura de datos) con sus nodos y flechas. |
| `pila/PILA.EXE` | Pila en modo texto, con un menú para inicializar, ingresar y mostrar los elementos. |

## Videos y código

Las imágenes muestran solo las partes principales; el código completo está en cada carpeta.

### Tres en raya

El primer jugador usa círculos y el segundo, cruces.

![Video de tres en raya](videos/tres-raya.gif)

[Ver en MP4](videos/tres-raya.mp4) · [Código completo](tres-raya/)

`main` y la parte que registra cada jugada:

<img src="capturas/codigo-tres-raya.png" alt="Código principal de tres en raya" width="500">

### Juego de pares

Las letras se reparten al azar en cada partida y se pierde al llegar a 6 fallos. La tecla `a` muestra la solución en números.

![Video de juego de pares](videos/pares.gif)

[Ver en MP4](videos/pares.mp4) · [Código completo](temp/)

`main` y la función que reparte los pares:

<img src="capturas/codigo-pares.png" alt="Código principal de juego de pares" width="500">

### Tabla de frecuencias

Con 10 a 25 datos calcula la tabla y las medidas de tendencia central.

![Video de tabla de frecuencias](videos/frecuencias.gif)

[Ver en MP4](videos/frecuencias.mp4) · [Código completo](gabrielt/)

`main` y el cálculo de las frecuencias:

<img src="capturas/codigo-frecuencias.png" alt="Código principal de tabla de frecuencias" width="500">

### Pila gráfica

Cada número ingresado se dibuja como un nodo enlazado con el anterior.

![Video de pila gráfica](videos/pila-grafica.gif)

[Ver en MP4](videos/pila-grafica.mp4) · [Código completo](pila/)

`main` y la función que dibuja la pila:

<img src="capturas/codigo-pila-grafica.png" alt="Código principal de pila gráfica" width="500">

### Pila en modo texto

El último número en entrar es el primero en mostrarse.

![Video de pila en modo texto](videos/pila-texto.gif)

[Ver en MP4](videos/pila-texto.mp4) · [Código completo](pila/)

`main`, el ingreso de datos y el menú:

<img src="capturas/codigo-pila-texto.png" alt="Código principal de pila en modo texto" width="500">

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

## Sobre las carpetas `bgi`

BGI (*Borland Graphics Interface*) es la librería gráfica de Borland. Esas carpetas contienen los controladores de video (`.BGI`) y las fuentes (`.CHR`) que los programas cargan al ejecutarse. Estos archivos pertenecen a Borland.

## Versión original

La etiqueta [`original`](https://github.com/gabrielomar86/programas-c/tree/original) conserva los archivos tal como estaban. Después solo se renombraron las carpetas y se cambiaron las rutas fijas (como `c:\PROGRA~1\...`) por rutas relativas, para poder ejecutarlos desde cualquier lugar.
