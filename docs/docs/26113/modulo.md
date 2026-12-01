# Documentación del módulo

## 1. Autor

**Nombre:** Andrés Galindo Dávila  
**Matrícula:** 26113  
**Módulo:** 4. Códigos de lote  
**Archivo de código:** `include/codigos_lote.h`

## 2. Propósito

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

Mi módulo traduce entre la posición de un cajón en la matriz y el código de lote que ve el usuario. Cuando un vehículo entra, arma su código (por ejemplo `SUV-01`) a partir de la fila y la columna de su cajón. Cuando el usuario quiere sacar un vehículo, convierte el código que teclea (por ejemplo `suv-01`) en el cajón exacto de la matriz, y rechaza los códigos con formato incorrecto o de lotes que no existen. Lo usan los módulos 2 (entrada) y 3 (salida), así no tienen que repetir esta lógica.

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

Mi módulo no lee del teclado: el módulo 3 lee el código con `leerCadena` y me lo pasa como parámetro.

| Función | Recibe | Devuelve o produce |
| --- | --- | --- |
| `armarCodigo` | `est` por referencia constante (solo lo lee), `fila` y `columna` por valor | El código como texto, por ejemplo `"SUV-02"` |
| `sonDigitos` | Un texto por referencia constante | `true` si solo tiene dígitos, `false` si no |
| `codigoACajon` | `est` por referencia (el cajón que devuelve se puede modificar) y el código tecleado | Un apuntador al `Cajon`, o `nullptr` si el código no es válido o el lote no existe |
| `avisarCodigoInvalido` | `est` por referencia constante y el código tecleado | Imprime el mensaje de rechazo con un ejemplo armado con `armarCodigo` |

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

PROCEDIMIENTO avisarCodigoInvalido(est, codigo)
    MOSTRAR "Rechazado: el codigo", codigo, "no es valido o el lote no existe."
    MOSTRAR "Escribe el codigo como TIPO-NN, por ejemplo", armarCodigo(est, 0, 0)
FIN PROCEDIMIENTO
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

Sí. La seguí paso a paso con los códigos del escenario:

- `suv-01`: queda `SUV-01`, se separa en `SUV` y `01`, SUV existe y 1 está entre 1 y 2, así que devuelve el cajón `[0][0]`.
- `SUV-09`: el formato está bien, pero 9 es mayor que la capacidad de SUV (2), así que devuelve nulo porque el lote no existe.
- `SUV01`: no tiene guion, así que devuelve nulo por formato.
- `SUV-0A`: `0A` no son puros dígitos, así que devuelve nulo.
- `MOTO-02`, el tipo nuevo de nuestro equipo: devuelve el cajón `[3][1]`.

Lo que corregí: al principio la receta solo devolvía nulo, y el usuario no se enteraba de qué había pasado. Agregué `avisarCodigoInvalido` para mostrar un mensaje claro, con un ejemplo que se arma con el catálogo. También entendí por qué el número se compara con la capacidad del tipo y no con `MAX_CAJONES`: la matriz tiene 3 columnas, pero SUV solo tiene 2 cajones, así que `SUV-03` no existe aunque la columna sí.

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

Aprendí a usar los apuntadores y las cadenas. Con los apuntadores, mi función codigoACajon devuelve el cajón real de la matriz, o nullptr si no existe. Con las cadenas, aprendí a separar un código como SUV-02 en tipo y número con find y substr.

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

Lo que más me va a servir es pensar la solución antes de programar. En este proyecto, escribir la receta y probarla a mano me ayudó a encontrar errores antes de escribir el código. En Mecatrónica esto es aún más importante, porque un error no solo sale en la pantalla: puede mover mal un motor o un mecanismo.

**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

Haría las cosas con más tiempo, para poder probar mi código con calma y corregir errores antes de la entrega, en lugar de resolver todo cerca de la fecha límite.