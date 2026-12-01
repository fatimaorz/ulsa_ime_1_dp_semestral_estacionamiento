## 1. Autor

**Nombre:** Regina Murillo Arellano 
**Matrícula:** 26100 
**Módulo:** Catálogo de tipos  
**Archivo de código:** catalogo.h

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

Mi modulo se encarga de inicializar los tipos de vehiculos con el nombre y su capacidad, busca un tipo por nombre y muestra los tipos válidos. Esto le sirve a la persona que utiliza el programa para resgistrar la entrada, si el tipo de vehiculo es valido o en caso de no ser valido no puede entrar y se muestran las opciones disponibles

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

Inicializa el catálogo: recibe estacionamiento y no devuelve nada
Bucar un tipo: busca si el tipo de vehiculo esta y si no devuelve que no existe 
Mostrar tipos válidos: muestra los tipos validos de vehiculos, unicamente lo imprime

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
INICIALIZAR CATALOGO(estacionamiento por referencia)
  PARA cada posicion i de 0 a NUM_TIPOS - 1
    copiar CATALOGO_INICIAL[i] (nombre y capacidad)
      al tipo i del catalogo de estacionamiento
  FIN PARA

BUSCAR TIPO(estacionamiento por referencia, nombre) - apuntador a TipoVehiculo
  nombreMayus = aMayusculas(nombre)
  PARA cada posicion i de 0 a NUM_TIPOS - 1
    SI el nombre del tipo i es igual a nombreMayus
      DEVOLVER apuntador al tipo i
    FIN SI
  FIN PARA
  DEVOLVER nullptr

MOSTRAR TIPOS VALIDOS(estacionamiento por referencia constante)
  imprimir "Tipos validos:"
  PARA cada posicion i de 0 a NUM_TIPOS - 1
    imprimir el nombre del tipo i
  FIN PARA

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