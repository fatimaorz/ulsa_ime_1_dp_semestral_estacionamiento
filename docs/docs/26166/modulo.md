## 1. Autor

**Nombre:** Roberto Emiliano Velazquez Ibarra 
**Matrícula:** 26166
**Módulo:** [5]  
**Archivo de código:** [mapa.h]

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Mi modulo muestra el mapa del estacionamiento: una tabla con una fila por tipo de
vehiculo y una columna por cajon. Cada cajon aparece como X (ocupado), . (libre) o
 (no existe, porque la capacidad de ese tipo es menor que MAX_CAJONES). Le sirve
al usuario para ver de un vistazo donde hay lugar antes de registrar una entrada.]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[Entradas: mostrarMapa recibe el Estacionamiento por referencia constante
(const Estacionamiento&), porque solo lo lee: no lo copia y no puede modificarlo
por error. No pide datos por teclado. mostrarEncabezado no recibe parametros.

Salidas: no devuelve nada (son procedimientos void). Imprime en pantalla el titulo,
el encabezado con los numeros de cajon, una fila por tipo y la leyenda.]

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
[mostrarEncabezado():
    imprimir "--- MAPA DEL ESTACIONAMIENTO ---"
    imprimir "TIPO" alineado a la izquierda en 12 espacios
    PARA col desde 0 hasta MAX_CAJONES - 1:
        imprimir col + 1 alineado a la derecha en 3 espacios
    saltar linea

mostrarMapa(est):
    mostrarEncabezado()
    PARA fila desde 0 hasta NUM_TIPOS - 1:
        imprimir el nombre del tipo de esa fila en 12 espacios
        PARA col desde 0 hasta MAX_CAJONES - 1:
            simbolo <- '.'
            SI col >= capacidad del tipo:  simbolo <- '-'
            SI NO, SI el cajon [fila][col] esta ocupado:  simbolo <- 'X'
            imprimir simbolo en 3 espacios
        saltar linea
    imprimir la leyenda]
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[Sí, probé mi receta a mano con el catálogo de mi equipo (SUV 2, SEDAN 2, COMPACTO 3, MOTO 2 y MAX_CAJONES 3). Con el estacionamiento vacío, SUV, SEDAN y MOTO salen ". . -" y COMPACTO ". . .", porque la columna 3 solo existe para COMPACTO. Después de registrar SUV-01, SUV-02, SEDAN-01 y COMPACTO-01, quedan SUV "X X -", SEDAN "X . -", COMPACTO "X . ." y MOTO ". . -". Al sacar suv-01 y meter otro SUV, el mapa vuelve a quedar igual. Así comprobé que hay que revisar primero si el cajón existe y después si está ocupado; si no, un cajón que no existe saldría como libre. No tuve que corregir la lógica.]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Aprendí a recorrer una matriz con ciclos anidados: el ciclo de afuera recorre los tipos y el de adentro los cajones. ]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Creo que lo que más me va a servir es trabajar con matrices y ciclos anidados, y pensar la solución antes de programarla. En Mecatrónica muchas cosas se organizan en filas y columnas, como una matriz de LEDs, un teclado o las lecturas de varios sensores.]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Escribiría la receta primero y la probaría a mano antes de programar, para encontrar los errores en papel y no en el código.]
