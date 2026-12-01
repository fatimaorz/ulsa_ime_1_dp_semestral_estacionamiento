## 1. Autor

**Nombre:** Andrés Galindo Dávila
**Matrícula:** 26113 
**Módulo:** [Inserta aquí tu respuesta]  
**Archivo de código:** [Inserta aquí tu respuesta]

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

[Inserta aquí tu respuesta]

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

[Inserta aquí tu respuesta]

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
FUNCION armarCodigo(est, fila, columna)
    nombre <- el nombre del tipo en la fila FILA del catalogo
    numero <- columna + 1
    texto  <- convertir numero a texto
    SI numero es menor que 10 ENTONCES
        texto <- "0" + texto
    FIN SI
    DEVOLVER nombre + "-" + texto
FIN FUNCION


FUNCION sonDigitos(texto)
    PARA cada caracter c de texto
        SI c no es un digito ENTONCES DEVOLVER falso
    FIN PARA
    DEVOLVER verdadero
FIN FUNCION

FUNCION codigoACajon(est, codigo)
    codigo <- codigo en mayusculas
    guion  <- posicion del "-" en codigo
    SI no hay guion ENTONCES DEVOLVER nulo
    parteTipo   <- lo que esta antes del guion
    parteNumero <- lo que esta despues del guion
    SI parteNumero no tiene 2 caracteres o no son puros digitos ENTONCES DEVOLVER nulo
    tipo <- buscarTipo(est, parteTipo)
    SI tipo es nulo ENTONCES DEVOLVER nulo
    numero <- convertir parteNumero a entero
    SI numero < 1 o numero > capacidad del tipo ENTONCES DEVOLVER nulo
    fila <- tipo - est.tipos
    DEVOLVER direccion del cajon [fila][numero - 1]
FIN FUNCION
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
