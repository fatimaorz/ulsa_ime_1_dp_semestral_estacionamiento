# Proyecto Semestral: Simulador de Acceso a Estacionamiento

> **Importante:** este README es del equipo y debe tener aportaciones de todos los integrantes. La guía completa está en [`PROYECTO.md`](PROYECTO.md).

## 1. Equipo

**Número de equipo:** |1|
**Característica única:** Nuevo tipo de vehiculo "Moto"
**Tema académico:** Herramientas de desarrollo de software: VSCode y GitHub

## 2. Integrantes

| Módulo | Matrícula | Nombre | Usuario de GitHub | Tema |
| --- | --- | --- | --- | --- |
| 1 | 26100 | Regina Murillo Arellano | [reginamurilloa] | Catálogo de tipos |
| 2 | 26081 | Fatima Marisol Orozco Castro| [fatimaorz] | Registro de entrada |
| 3 | 26167 | Daniel Miranda Ferreira | [Dan-Byte0] | Registro de salida |
| 4 | 26113 | Andrés Galindo Dávila | andresgalindod-rgb | Códigos de lote |
| 5 | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | Mapa del estacionamiento |
| 6 | 26248 | Diego Serrano Martinez | [diegoserrano0103] | Característica única |

> **Nota:** en los equipos de 5 integrantes, todos contribuyen al módulo 6. En esa fila escriban "Todo el equipo".

## 3. Opciones del menú

Escriban las opciones del menú en el orden en que aparecen en el programa.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir

## 4. Cómo compilar y ejecutar

Desde la carpeta del proyecto:

```
g++ -Wall -Wextra -std=c++17 -Iinclude src/main.cpp -o estacionamiento
```

Para ejecutar en macOS:

```
./estacionamiento
```

Para ejecutar en Windows:

```
.\estacionamiento.exe
```

## 5. Tipos de datos abstractos (TDA)

Describan cada registro (`struct`) del proyecto: qué datos guarda, qué operaciones tiene y por qué. Incluyan los datos que agregaron a los registros del repositorio base y para qué los necesitaron.

Tipos de Vehiculos: nombre, capacidad, buscarTipo, mostrarTipo, inicializarCatalogo

**TipoVehiculo** (módulo 1): representa un tipo del catálogo.
- Datos: `nombre` (texto) y `capacidad` (cantidad de cajones de su zona).
- Operaciones: `inicializarCatalogo` (lo llena desde `CATALOGO_INICIAL`), `buscarTipo` (lo encuentra por nombre sin distinguir mayúsculas y devuelve un apuntador o `nullptr`), `mostrarTipos` (muestra los tipos válidos) y `validarCatalogo` (revisa nombres y capacidades al iniciar).
- Por qué: los tipos y las capacidades viven en un solo lugar, y ningún módulo escribe nombres como "SUV" a mano.

**Cajon** (módulos 2, 3 y 5): representa un lugar de la matriz.
- Datos: `ocupado`.
- - - Operaciones: `buscarCajonLibre` (primer cajón libre de una zona), `registrarEntrada` (lo ocupa a través de un apuntador) y `registrarSalida` (libera el cajón mediante el apuntador obtenido con `codigoACajon`).
- Por qué: se maneja por apuntador para modificar el cajón real de la matriz y no una copia. El código del lote no se guarda en el cajón: se arma con `armarCodigo` a partir de su fila y su columna.

**Estacionamiento** (todos los módulos): agrupa todos los datos del programa.
- Datos: `tipos[NUM_TIPOS]` y la matriz `cajones[NUM_TIPOS][MAX_CAJONES]` (fila = tipo, columna = cajón - 1).
- Por qué: una sola variable en `main`, pasada por referencia a cada módulo, evita variables globales.

No agregamos datos nuevos a los registros del repositorio base, porque la característica del equipo 1 no los necesita. 

## 6. Funciones compartidas

Escriban las funciones que usan varios módulos (por ejemplo, las del módulo 4): cómo se llaman, qué reciben, qué devuelven y qué módulos las usan.

| Función | Recibe | Devuelve | La usan |
| --- | --- | --- | --- |
| `aMayusculas` (utilerias.h) | `const string& texto` | copia en mayúsculas | 1, 4 |
| `buscarTipo` | `Estacionamiento&`, `const string& nombre` | `TipoVehiculo*` o `nullptr` | 2, 4 |
| `mostrarTipos` | `const Estacionamiento&` | nada (imprime los tipos válidos) | 2 |
| `armarCodigo` | `const Estacionamiento&`, `int fila`, `int columna` | `string` (por ejemplo "SUV-01") | 2, 3, 5 |
| `codigoACajon` | `Estacionamiento&`, `const string& codigo` | `Cajon*` o `nullptr` | 3 |
| `avisarCodigoInvalido` | `const Estacionamiento&`, `const string& codigo` | nada (imprime el rechazo) | 3 |
| `registrarEntrada` | `Estacionamiento&`, `const string& tipoTexto` | `Cajon*` o `nullptr` | main |
| `registrarSalida` | `Estacionamiento&`, `const string& codigo` | `Cajon*` o `nullptr` | main |
| `mostrarMapa` | `const Estacionamiento&` | nada (imprime el mapa) | main |
| `validarCatalogo` | `const TipoVehiculo*`, `int cantidad` | `bool` (true si es válido) | main |
| `solicitarCodigoSalida` | nada | `string` (código ingresado por el usuario) | main |

Convenciones acordadas:
- La fila de un tipo se obtiene restando apuntadores: `fila = tipo - est.tipos`.
- La columna de un cajón se obtiene con `columna = cajon - est.cajones[fila]`.
- Un lote existe solo si su número está entre 1 y la capacidad de su tipo, no entre 1 y `MAX_CAJONES`.
**Correcciones y ajustes de integración:**

- En `caracteristica.h`, se corrigió el uso de funciones de C para comparar cadenas, sustituyendo `strlen()` por `.empty()` y `strcmp()` por `==`, debido a que el campo `nombre` de `TipoVehiculo` utiliza `std::string`.
- En `main.cpp`, se conectó la función `solicitarCodigoSalida()` para que la solicitud del código de lote se realice desde el módulo 3.

## 7. Característica única

**¿Qué hace su característica y cómo se usa en el programa?**

Nuestra caracteristica se encarga de aceptar otro tipo de vehuiculo en este caso  MOTO, unicamente realizamos modificación en estacionamiento.h para agregar MOTO y modificar NUM_TIPOS para la capacidad. 
En el programa se utiliza para agregar otro tipo de vehiculo, solo modificamos alli y no hay que modificar otras partes del codigo.

**¿En qué archivos está su código y en qué punto de conexión de `main.cpp` se llama?**

Los cambios de MOTO están en `include/estacionamiento.h`. La validación (`validarCatalogo`) está en `include/caracteristica.h` y se llama en la CONEXION 0 de `main.cpp`, después de `inicializarCatalogo` y antes del menú.

**¿Qué cambió en el diseño para cumplir los requerimientos de su característica (registros, constantes, funciones)?** Los equipos 1 y 2 expliquen también qué líneas de `estacionamiento.h` cambiaron y por qué no tuvieron que tocar ningún módulo.

NUM_TIPOS pasó de 3 a 4, porque el catálogo ahora tiene un tipo más y la matriz de cajones necesita una fila más.
Se agregó {"MOTO", 2} al final de CATALOGO_INICIAL, con capacidad 2.

MAX_CAJONES se quedó en 3, porque ninguna capacidad del catálogo es mayor que 3 (SUV 2, SEDAN 2, COMPACTO 3, MOTO 2).

No tuvimos que tocar ningún módulo porque el programa está generalizado: los ciclos recorren el catálogo con NUM_TIPOS y con la capacidad de cada tipo, y los tipos se buscan y comparan contra los nombres que guarda el catálogo, sin escribir nombres como "SUV" en el código. Por eso, al agregar MOTO al catálogo, la búsqueda, el mapa, la entrada y la salida lo reconocen sin cambios.

**Pruebas de la característica.** El equipo 1 copia aquí la salida de sus dos pruebas con un catálogo inválido. Los demás equipos copian la salida de una corrida donde se vea su característica.

```
1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: SUV
Entrada registrada. Lote asignado: SUV-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: MOTO 
Entrada registrada. Lote asignado: MOTO-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1 
Tipo de vehiculo: MOTO
Entrada registrada. Lote asignado: MOTO-02

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: MOTO
Zona llena. Entrada rechazada.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 3
--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3
SUV           X  .  -
SEDAN         .  .  -
COMPACTO      .  .  .
MOTO          X  X  -

X: ocupado   .: libre   -: no existe

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 2
Ingrese el codigo del lote para registrar la salida: SUV-01
Salida registrada.
Lote liberado: SUV-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 4
Hasta luego.
```

## 8. Corrida del escenario

Copien aquí la salida completa de la terminal al ejecutar el escenario obligatorio (sección 2.4 de `PROYECTO.md`). Los equipos 1 y 2 copian la corrida del programa base, antes de su cambio.

```
1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 3
--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3
SUV           .  .  -
SEDAN         .  .  -
COMPACTO      .  .  .
MOTO          .  .  -

X: ocupado   .: libre   -: no existe

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: camion
Tipo de vehiculo no valido.
Tipos validos:
SUV
SEDAN
COMPACTO
MOTO

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: SUV
Entrada registrada. Lote asignado: SUV-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: SUV
Entrada registrada. Lote asignado: SUV-02

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: SUV
Zona llena. Entrada rechazada.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: SEDAN
Entrada registrada. Lote asignado: SEDAN-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: COMPACTO
Entrada registrada. Lote asignado: COMPACTO-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 3
--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3
SUV           X  X  -
SEDAN         X  .  -
COMPACTO      X  .  .
MOTO          .  .  -

X: ocupado   .: libre   -: no existe

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 2
Ingrese el codigo del lote para registrar la salida: suv-01
Salida registrada.
Lote liberado: SUV-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 2
Ingrese el codigo del lote para registrar la salida: SUV-01
Rechazado: el lote ya esta libre.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 2
Ingrese el codigo del lote para registrar la salida: SUV-09
Rechazado: el codigo SUV-09 no es valido o el lote no existe.
Escribe el codigo como TIPO-NN, por ejemplo SUV-01.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 2  
Ingrese el codigo del lote para registrar la salida: SUV01
Rechazado: el codigo SUV01 no es valido o el lote no existe.
Escribe el codigo como TIPO-NN, por ejemplo SUV-01.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 3
--- MAPA DEL ESTACIONAMIENTO ---
TIPO          1  2  3
SUV           .  X  -
SEDAN         X  .  -
COMPACTO      X  .  .
MOTO          .  .  -

X: ocupado   .: libre   -: no existe

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 1
Tipo de vehiculo: MOTO
Entrada registrada. Lote asignado: MOTO-01

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 5
Opcion no valida.

1. Registrar entrada
2. Registrar salida
3. Mostrar mapa
4. Salir
Opcion: 4
```

## 9. Receta del menú

Receta en pseudocódigo del programa principal: el menú y cómo se conecta con cada módulo y con la característica única.

```
main:
    est <- Estacionamiento
    inicializarCatalogo(est)

    SI validarCatalogo(est.tipos, NUM_TIPOS) es falso:
        TERMINAR el programa con codigo 1        (CONEXION 0, sin menu)

    REPETIR:
        mostrar el menu:
            1. Registrar entrada
            2. Registrar salida
            3. Mostrar mapa
            4. Salir
        opcion <- leerEntero("Opcion: ")

        SEGUN opcion:
            1: tipo <- leerCadena("Tipo de vehiculo: ")
               cajon <- registrarEntrada(est, tipo)
               SI cajon no es nullptr:
                   (CONEXION 1: aqui se conecta la caracteristica unica)
            2: codigo <- solicitarCodigoSalida()
   cajon <- registrarSalida(est, codigo)
   SI cajon no es nullptr:
       (CONEXION 2: aqui se conecta la caracteristica unica)
            3: mostrarMapa(est)
            4: mostrar "Hasta luego."
            otra: mostrar "Opcion no valida."
    HASTA que opcion sea 4

    TERMINAR con codigo 0
```

## 10. Documentación individual

Enlace a la documentación de cada integrante.

| Módulo | Documentación |
| --- | --- |
| 1 | [docs/26100/modulo.md] |
| 2 | [docs/26081/modulo.md](docs/docs/26081/modulo.md) |
| 3 | [docs/26167/modulo.md](docs/docs/26167/modulo.md) |
| 4 | [docs/docs/26113/modulo.md](docs/docs/26113/modulo.md) |
| 5 | [Inserta aquí tu respuesta] |
| 6 | [Inserta aquí tu respuesta] |

<!-- En equipos de cinco, la fila 6 enlaza a docs/modulo_6/modulo.md. -->

## 11. Exposición

**Presentación del tema académico:** [Inserta aquí el enlace al archivo en la carpeta `demo/`]

**¿Quién presenta cada parte?**

| Parte | Integrante |
| --- | --- |
| Tema académico | Fatima Marisol Orozco Castro |
| Demostración | Regina Murillo |
