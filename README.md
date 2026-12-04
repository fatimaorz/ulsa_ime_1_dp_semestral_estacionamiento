# Proyecto Semestral: Simulador de Acceso a Estacionamiento

> **Importante:** este README es del equipo y debe tener aportaciones de todos los integrantes. La guía completa está en [`PROYECTO.md`](PROYECTO.md).

## 1. Equipo

**Número de equipo:** [Inserta aquí tu respuesta]  
**Característica única:** [Inserta aquí tu respuesta]  
**Tema académico:** [Inserta aquí tu respuesta]

## 2. Integrantes

| Módulo | Matrícula | Nombre | Usuario de GitHub | Tema |
| --- | --- | --- | --- | --- |
| 1 | 26100 | Regina Murillo Arellano | [reginamurilloa] | Catálogo de tipos |
| 2 | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | Registro de entrada |
| 3 | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | Registro de salida |
| 4 | 26113 | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | Códigos de lote |
| 5 | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | Mapa del estacionamiento |
| 6 | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | [Inserta aquí tu respuesta] | Característica única |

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

[Inserta aquí tu respuesta]

## 6. Funciones compartidas

Escriban las funciones que usan varios módulos (por ejemplo, las del módulo 4): cómo se llaman, qué reciben, qué devuelven y qué módulos las usan.

[Inserta aquí tu respuesta]

## 7. Característica única

**¿Qué hace su característica y cómo se usa en el programa?**

Nuestra caracteristica se encarga de aceptar otro tipo de vehuiculo en este caso  MOTO, unicamente realizamos modificación en estacionamiento.h para agregar MOTO y modificar NUM_TIPOS para la capacidad. 
En el programa se utiliza para agregar otro tipo de vehiculo, solo modificamos alli y no hay que modificar otras partes del codigo.

**¿En qué archivos está su código y en qué punto de conexión de `main.cpp` se llama?**

[Inserta aquí tu respuesta]

**¿Qué cambió en el diseño para cumplir los requerimientos de su característica (registros, constantes, funciones)?** Los equipos 1 y 2 expliquen también qué líneas de `estacionamiento.h` cambiaron y por qué no tuvieron que tocar ningún módulo.

NUM_TIPOS pasó de 3 a 4, porque el catálogo ahora tiene un tipo más y la matriz de cajones necesita una fila más.
Se agregó {"MOTO", 2} al final de CATALOGO_INICIAL, con capacidad 2.

MAX_CAJONES se quedó en 3, porque ninguna capacidad del catálogo es mayor que 3 (SUV 2, SEDAN 2, COMPACTO 3, MOTO 2).

No tuvimos que tocar ningún módulo porque el programa está generalizado: los ciclos recorren el catálogo con NUM_TIPOS y con la capacidad de cada tipo, y los tipos se buscan y comparan contra los nombres que guarda el catálogo, sin escribir nombres como "SUV" en el código. Por eso, al agregar MOTO al catálogo, la búsqueda, el mapa, la entrada y la salida lo reconocen sin cambios.

**Pruebas de la característica.** El equipo 1 copia aquí la salida de sus dos pruebas con un catálogo inválido. Los demás equipos copian la salida de una corrida donde se vea su característica.

```
[Inserta aquí tu respuesta]
```

## 8. Corrida del escenario

Copien aquí la salida completa de la terminal al ejecutar el escenario obligatorio (sección 2.4 de `PROYECTO.md`). Los equipos 1 y 2 copian la corrida del programa base, antes de su cambio.

```
[Inserta aquí tu respuesta]
```

## 9. Receta del menú

Receta en pseudocódigo del programa principal: el menú y cómo se conecta con cada módulo y con la característica única.

```
[Inserta aquí tu respuesta]
```

## 10. Documentación individual

Enlace a la documentación de cada integrante.

| Módulo | Documentación |
| --- | --- |
| 1 | [docs/26100/modulo.md] |
| 2 | [Inserta aquí tu respuesta] |
| 3 | [Inserta aquí tu respuesta] |
| 4 | [Inserta aquí tu respuesta] |
| 5 | [Inserta aquí tu respuesta] |
| 6 | [Inserta aquí tu respuesta] |

<!-- En equipos de cinco, la fila 6 enlaza a docs/modulo_6/modulo.md. -->

## 11. Exposición

**Presentación del tema académico:** [Inserta aquí el enlace al archivo en la carpeta `demo/`]

**¿Quién presenta cada parte?**

| Parte | Integrante |
| --- | --- |
| Tema académico | [Inserta aquí tu respuesta] |
| Demostración | [Inserta aquí tu respuesta] |
