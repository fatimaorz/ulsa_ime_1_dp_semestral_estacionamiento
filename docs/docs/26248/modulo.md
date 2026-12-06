## 1. Autor

**Nombre:** Diego Serrano Martínez 
**Matrícula:** 26248 
**Módulo:** Modulo 6
**Archivo de código:** "Caracteristicas.h"

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

Mi módulo revisa que el catálogo de tipos de vehículo esté bien antes de que arranque el programa: que cada tipo tenga nombre, que esté en mayúsculas, que no se repita y que la capacidad esté entre 1 y el máximo de cajones. Si algo falla, avisa qué es y dónde corregirlo; si todo está bien, deja que el programa siga.

Le sirve al usuario porque evita que el simulador corra con datos malos y truene después, y le muestra todos los errores de una vez para no andar corrigiendo uno por uno.

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

Mi módulo recibe dos parámetros: tipos, que es el arreglo con el catálogo de tipos de vehículo, cada uno con su nombre y su capacidad, y cantidad, que dice cuántos tipos hay. No pide nada por teclado, porque los datos ya vienen definidos desde estacionamiento.h

Produce dos cosas. Imprime un mensaje de ERROR EN EL CATALOGO por cada problema que encuentra, ya sea nombre vacío, letras que no son mayúsculas, tipo repetido o capacidad fuera de rango, y si hubo al menos un error agrega que el programa no puede iniciar y que se corrija el catálogo. Además devuelve un bool: false si hubo errores y true si todo está bien.

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
FUNCION validarCatalogo recibe tipos y cantidad
    errores = 0

  PARA i DESDE 0 HASTA cantidad - 1
        SI el nombre del tipo i está vacío ENTONCES
            imprimir "ERROR EN EL CATALOGO: hay un tipo con nombre vacio."
            errores = errores + 1
        FIN SI

        PARA k DESDE 0 MIENTRAS el caracter k del nombre no sea fin de cadena
            SI el caracter k no es letra mayúscula ENTONCES
                imprimir "ERROR EN EL CATALOGO: el nombre", nombre del tipo i,
                         "solo debe tener letras mayusculas."
                errores = errores + 1
                salir de este ciclo
            FIN SI
        FIN PARA

        PARA j DESDE i + 1 HASTA cantidad - 1
            SI nombre del tipo i es igual al nombre del tipo j ENTONCES
                imprimir "ERROR EN EL CATALOGO: el tipo", nombre del tipo i,
                         "esta repetido."
                errores = errores + 1
            FIN SI
        FIN PARA

         SI capacidad del tipo i < 1 O capacidad del tipo i > MAX_CAJONES ENTONCES
            imprimir "ERROR EN EL CATALOGO: la capacidad de", nombre del tipo i,
                     "debe estar entre 1 y", MAX_CAJONES
            errores = errores + 1
        FIN SI
    FIN PARA

      SI errores > 0 ENTONCES
        imprimir "El programa no puede iniciar. Corrija el catalogo en estacionamiento.h."
        REGRESAR falso
    FIN SI

     REGRESAR verdadero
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
