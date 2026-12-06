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

[Inserta aquí tu respuesta]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Inserta aquí tu respuesta]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Inserta aquí tu respuesta]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Inserta aquí tu respuesta]
