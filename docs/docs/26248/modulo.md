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
INICIO validarCatalogo (recibe el catálogo de tipos y la cantidad de tipos)

    errores = 0

    PARA cada tipo del catálogo HACER

        SI el nombre del tipo está vacío ENTONCES
            mostrar mensaje: hay un tipo con nombre vacío
            errores = errores + 1
        FIN SI

        PARA cada letra del nombre HACER
            SI la letra no es mayúscula ENTONCES
                mostrar mensaje: el nombre solo debe tener letras mayúsculas
                errores = errores + 1
                terminar la revisión de este nombre
            FIN SI
        FIN PARA

        PARA cada tipo que va después del actual HACER
            SI tiene el mismo nombre que el actual ENTONCES
                mostrar mensaje: el tipo está repetido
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

Aprendí que a veces las cosas son mucho mas faciles con otros metodos, este proyecto la primera vez fue con temas sencillos pero se me hizo un poco tedioso por que se repetia demasiado el else, pero con los apuntadores es mucho mas fácil pero el tema de los apuntadores es un poco mas complejo y que requiere mas atención y mas intentos.

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

En todo el semestre creo que me va a servir lo mismo del punto anterior, no por que el tema sea más fácil de entender significa que me va ayudar en todos los prcesos que tenga que hacer.

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

El siguiente semestre creo que puedo cambiar la manera en la que utilice Inteligencia artificial, creo que la utilizaria para repasar los temas vistos el mismo día para no tener dificultad en meses avanzados 
