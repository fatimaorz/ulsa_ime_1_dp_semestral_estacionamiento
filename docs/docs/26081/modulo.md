## 1. Autor

**Nombre:** Fatima Marisol Orozco Castro 
**Matrícula:** 26081  
**Módulo:** Registro de entrada  
**Archivo de código:** [include/entrada.h](../../../include/entrada.h)

¿Qué hace tu módulo y para qué le sirve a quien usa el programa?

El modulo registra la entrada de un vehiculo al estacionamiento. Valida que el tipo que teclee el usuario exista en el catalogo (sin distinguir mayusculas), busca el primer cajon libre de la zona de ese tipo, de izquierda a derecha, lo ocupa y muestra el codigo del lote donde quedo estacionado (por ejemplo, SUV-01). Rechaza la entrada si el tipo no existe o si la zona de ese tipo esta llena, aunque haya lugar en otra zona. Le sirve a quien usa el programa para saber en que lote dejar su vehiculo.

## 3. Entradas y salidas

¿Qué recibe tu módulo (parámetros y datos del teclado) y qué produce (lo que imprime o devuelve)?

*Recibe:*
- Estacionamiento& est: el estacionamiento, por referencia, para modificar el cajón real y no una copia.
- const std::string& tipoTexto: el tipo de vehículo que tecleó el usuario. El teclado se lee en main.cpp con leerCadena de utilerias.h; este módulo no lee nada.

*Produce:*
- *Imprime:* el código del lote asignado, o el motivo del rechazo (tipo no válido con la lista de tipos, o zona llena).
- *Devuelve:* un Cajon* al cajón que ocupó, o nullptr si hubo rechazo. Así main.cpp puede conectar la característica única sin modificar este módulo.

*Funciones del módulo:*
- Cajon* buscarCajonLibre(Estacionamiento& est, int fila): recorre la fila hasta la capacidad del tipo y devuelve el primer cajón libre, o nullptr si la zona está llena. No imprime nada.
- Cajon* registrarEntrada(Estacionamiento& est, const std::string& tipoTexto): función principal.

*Usa de otros módulos:* buscarTipo y mostrarTipos (módulo 1), armarCodigo (módulo 4).

## 4. Receta

Tu receta en pseudocódigo, escrita antes de programar.

```
buscarCajonLibre(est, fila):
    p   <- apuntador al primer cajon de la fila "fila"
    fin <- p + capacidad del tipo de esa fila
    MIENTRAS p < fin:
        SI el cajon al que apunta p no esta ocupado:
            DEVOLVER p
        avanzar p al siguiente cajon
    DEVOLVER nullptr                      (zona llena)

registrarEntrada(est, tipoTexto):
    tipo <- buscarTipo(est, tipoTexto)
    SI tipo es nullptr:
        mostrar "Tipo de vehiculo no valido."
        mostrar los tipos validos
        DEVOLVER nullptr
    fila <- tipo - inicio del arreglo de tipos      (resta de apuntadores)
    cajon <- buscarCajonLibre(est, fila)
    SI cajon es nullptr:
        mostrar "Zona llena. Entrada rechazada."
        DEVOLVER nullptr
    marcar cajon como ocupado                       (a traves del apuntador)
    columna <- cajon - inicio de la fila            (resta de apuntadores)
    mostrar "Entrada registrada. Lote asignado: " + armarCodigo(est, fila, columna)
    DEVOLVER cajon
```

**¿Probaste tu receta a mano con los datos del escenario? ¿Qué corregiste?**

Con el catálogo SUV 2, SEDAN 2, COMPACTO 3 y MOTO 2, simulé a mano estos casos:

| Entrada | Resultado esperado |
|---|---|
| suv | SUV-01 |
| SUV | SUV-02 |
| SUV (zona llena) | rechazo, nullptr |
| TRICICLO | rechazo con tipos válidos, nullptr |
| sedan | SEDAN-01 |
| liberar SUV-01 y suv | SUV-01 otra vez |
| moto ×3 | MOTO-01, MOTO-02, rechazo |

## 5. Reflexión del semestre

**¿Qué aprendiste en este proyecto?**

Aprendí a diseñar antes de programar, escribiendo la receta, los contratos y los casos de prueba. También aprendí a usar apuntadores de forma concreta: recorrer una fila con un apuntador, restar apuntadores para obtener una posición y modificar el cajón real a través de él. Entendí cómo coordinar módulos con otras personas acordando qué recibe y qué devuelve cada función. Y vi la diferencia entre un programa que solo funciona y uno generalizado: agregar MOTO solo requirió cambiar dos líneas en estacionamiento.h.

**De todo lo que aprendiste en el semestre, ¿qué crees que te va a servir más en tu carrera y por qué?**

 Creo que lo que más me servirá es descomponer un problema en módulos con contratos claros, porque en cualquier equipo de trabajo cada persona avanza en paralelo y todo depende de que las piezas encajen. También me servirá probar con casos antes de programar, porque ahorra tiempo al detectar errores temprano.


**¿Qué cambiarías de tu forma de trabajar para el siguiente semestre?**

Empezaría antes y probaría cada función por separado con un main de pruebas, sin esperar a que los demás módulos estén listos. También acordaría los nombres y las firmas de las funciones con mi equipo desde el primer día, y los dejaría anotados, para no descubrir diferencias al integrar.
