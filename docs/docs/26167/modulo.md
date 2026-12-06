## 1. Autor

**Nombre:** Daniel Miranda Ferreira 
**Matrícula:** 26167 
**Módulo:** [Módulo: 3 — Registro de salida]  
**Archivo de código:** [include/salida.h]

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

Mi módulo se encarga de registrar la salida de los vehículos del estacionamiento. Permite que el usuario ingrese el código del lote que desea liberar.

El programa verifica que el código exista y que el cajón esté ocupado. Si las condiciones se cumplen, libera el cajón mediante un apuntador y confirma que la salida fue registrada. Si el código es incorrecto o el cajón ya está libre, rechaza la operación.

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

Entradas:

Recibe una referencia al estacionamiento (Estacionamiento& est).

Recibe el código del lote mediante el teclado, utilizando solicitarCodigoSalida().

Recibe el código como una cadena de texto (const string& codigo).

Salidas:

Muestra un mensaje cuando la salida se registra correctamente.

Muestra un mensaje de rechazo cuando el código es inválido o el cajón ya está libre.

Devuelve un apuntador Cajon* cuando la salida se realiza correctamente.

Devuelve nullptr cuando no se puede registrar la salida.

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
solicitarCodigoSalida:
    codigo <- leerCadena("Ingrese el codigo del lote")
    DEVOLVER codigo

registrarSalida(est, codigo):
    cajon <- codigoACajon(est, codigo)

    SI cajon es nullptr:
        avisarCodigoInvalido(est, codigo)
        DEVOLVER nullptr

    SI cajon.ocupado es falso:
        mostrar "Rechazado: el lote ya esta libre"
        DEVOLVER nullptr

    cajon.ocupado <- falso

    mostrar "Salida registrada"

    DEVOLVER cajon
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

[Sí, realicé pruebas para comprobar el funcionamiento del módulo, verifiqué que se pudiera liberar un cajón ocupado, que se rechazaran códigos inválidos y que no se permitiera registrar dos veces la salida del mismo vehículo.

Durante la integración también realicé ajustes para conectar la solicitud del código desde main.cpp mediante solicitarCodigoSalida(), además, comprobé que los cajones liberados aparecieran correctamente en el mapa del estacionamiento.]

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

[Aprendí a trabajar y  a reforzar funciones, estructuras, matrices y apuntadores en C++. También comprendí cómo dividir un programa en módulos y cómo conectar el trabajo de diferentes integrantes para construir un solo proyecto, algo que facilitó por completo el proyecto.]

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

[Considero que los apuntadores, las estructuras, funciones, matriz serán de los conocimientos más útiles para mi carrera de Ingeniería Mecatrónica, porque permiten organizar programas y manipular datos de una manera más eficiente. Estos conocimientos pueden aplicarse en sistemas de control, automatización y programación de microcontroladores.]

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

[Me gustaría y debo organizar mejor mi tiempo, realizar ls trabajos o iniciarlos desde el dia 1, probar cada parte del programa conforme la voy desarrollando, también el comunicarme constantemente con mis compañeros para evitar problemas durante la integración de los módulos.]
