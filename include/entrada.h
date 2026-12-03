#pragma once

// =====================================================
// MODULO 2: REGISTRO DE ENTRADA
// Responsable: [nombre y matricula]
//
// Que hace:
//   - Pide el tipo de vehiculo y lo valida con el catalogo (modulo 1).
//   - Busca el primer cajon libre de esa zona, de izquierda a derecha.
//   - Ocupa el cajon y muestra el codigo del lote (modulo 4).
//   - Rechaza tipos que no existen y zonas llenas.
//
// Temas que demuestra: matriz, apuntadores, paso por referencia.
// Estructura obligatoria: la busqueda del primer cajon libre devuelve un
// apuntador al Cajon, o nullptr si la zona esta llena. La entrada ocupa
// el cajon a traves de ese apuntador.
// =====================================================

#include <iostream>
#include <string>

#include "utilerias.h"
#include "estacionamiento.h"
#include "catalogo.h"
#include "codigos_lote.h"

// ---------- Antes de programar, responde en tu receta ----------
//buscarCajonLibre(e, fila):
 //   p   <- inicio de la fila "fila" de la matriz
  //  fin <- p + capacidad del tipo
  //  MIENTRAS p < fin:
  //      SI el cajon p esta libre: DEVOLVER p
  //      avanzar p
  //  DEVOLVER nullptr

  // registrarEntrada(e, tipoTexto):
  //  fila <- buscar el tipo en el catalogo
  //  SI no existe:
  //      avisar, mostrar tipos validos
  //      DEVOLVER nullptr
//  cajon <- buscarCajonLibre(e, fila)
 //   SI cajon es nullptr:
 //       avisar zona llena
 //       DEVOLVER nullptr
 //   marcar cajon como ocupado (a traves del apuntador)
 //   columna <- cajon - inicio de la fila
 //   mostrar el codigo armado con fila y columna
  //  DEVOLVER cajon
  
// 1. Con el tipo encontrado, ¿como sabes en que fila de la matriz buscar?
//    Revisa la nota de C++ de catalogo.h.
// 2. ¿Hasta que columna recorres la fila: hasta MAX_CAJONES o hasta la
//    capacidad de ese tipo? ¿Por que?
// 3. ¿Que devuelves si no hay cajon libre? ¿Quien muestra el mensaje de
//    rechazo?
// 4. Al ocupar un cajon a traves de un apuntador, ¿se modifica el cajon
//    de la matriz o una copia?
// 5. ¿Que otros datos del Cajon deberias guardar al ocuparlo?
//    Revisa las pistas de estacionamiento.h.

// ---------- Conexion con la caracteristica unica ----------
//
// La caracteristica unica de algunos equipos necesita actuar justo
// despues de una entrada (por ejemplo, guardar la hora). Esa conexion se
// escribe en main.cpp, no en este archivo.
//
// PISTA: para que main.cpp pueda conectarla, ¿que conviene que devuelva tu
//        funcion principal? Piensa en el cajon que acabas de ocupar, o en
//        nullptr si la entrada se rechazo.
//
// Ejemplo de como lo usaria main.cpp:
//
//     Cajon* cajon = /* tu funcion de entrada */;
//     if (cajon != nullptr) {
//         // aqui se conecta la caracteristica unica
//     }
//
// ---------- Escribe aqui tus funciones ----------
// Busca el primer cajon libre de la fila indicada, de izquierda a derecha.
// Recibe: e (estacionamiento), fila (indice del tipo en el catalogo)
// Devuelve: apuntador al cajon libre, o nullptr si la zona esta llena.
Cajon* buscarCajonLibre(Estacionamiento* e, int fila) {
    Cajon* p = e->cajones[fila];                 // ADAPTAR: nombre de la matriz
    Cajon* fin = p + e->tipos[fila].capacidad;   // ADAPTAR: nombre del catalogo y del campo capacidad
    for (; p < fin; ++p) {
        if (!p->ocupado) {                       // ADAPTAR: nombre del campo
            return p;
        }
    }
    return nullptr;
}

// Registra la entrada de un vehiculo.
// Devuelve: el cajon ocupado, o nullptr si hubo rechazo.
Cajon* registrarEntrada(Estacionamiento* e, const std::string& tipoTexto) {
    int fila = buscarTipo(e, tipoTexto);         // ADAPTAR: funcion del modulo 1
    if (fila < 0) {
        std::cout << "Tipo de vehiculo no valido." << std::endl;
        mostrarTiposValidos(e);                  // ADAPTAR: funcion del modulo 1
        return nullptr;
    }

    Cajon* cajon = buscarCajonLibre(e, fila);
    if (cajon == nullptr) {
        std::cout << "Zona llena. Entrada rechazada." << std::endl;
        return nullptr;
    }

    cajon->ocupado = true;                       // se modifica el cajon real, no una copia

    int columna = (int)(cajon - e->cajones[fila]);   // posicion dentro de la fila
    // ADAPTAR: funcion del modulo 4 que arma el codigo a partir de fila y columna
    std::cout << "Entrada registrada. Lote asignado: "
              << armarCodigo(e, fila, columna) << std::endl;

    return cajon;
}