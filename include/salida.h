#pragma once

// =====================================================
// MODULO 3: REGISTRO DE SALIDA
// Responsable: [Daniel Miranda, 26167]
//
// Que hace:
//   - Pide el codigo del lote.
//   - Obtiene el cajon de ese codigo (modulo 4).
//   - Rechaza codigos invalidos y lotes que estan libres.
//   - Libera el cajon y confirma la salida.
//
// Temas que demuestra: apuntadores, matriz.
// Estructura obligatoria: la salida libera el cajon a traves del
// apuntador que devuelve el modulo 4.
// =====================================================

#include <iostream>
#include <string>

#include "utilerias.h"
#include "estacionamiento.h"
#include "codigos_lote.h"


std::string solicitarCodigoSalida() {
    return leerCadena(
        "Ingrese el codigo del lote para registrar la salida: "
    );
}


Cajon* registrarSalida(
    Estacionamiento& est,
    const std::string& codigo
) {
    // Obtener el cajon mediante el modulo 4.
    Cajon* cajon = codigoACajon(est, codigo);

    // Verificar si el codigo es invalido o el lote no existe.
    if (cajon == nullptr) {
        avisarCodigoInvalido(est, codigo);
        return nullptr;
    }

    // Verificar si el cajon ya esta libre.
    if (!cajon->ocupado) {
        std::cout << "Rechazado: el lote ya esta libre."
                  << std::endl;
        return nullptr;
    }

    // Liberar el cajon.
    cajon->ocupado = false;

    std::cout << "Salida registrada." << std::endl;
    std::cout << "Lote liberado: "
          << aMayusculas(codigo) << std::endl;

    return cajon;
}


Cajon* ejecutarSalida(Estacionamiento& est) {
    std::string codigo = solicitarCodigoSalida();

    return registrarSalida(est, codigo);
}

// ---------- Conexion con la caracteristica unica ----------
//
// Algunas caracteristicas necesitan actuar justo despues de una salida
// (por ejemplo, calcular el tiempo o imprimir un ticket). Esa conexion
// se escribe en main.cpp, no en este archivo.
//
// PISTA: igual que en la entrada, ¿que conviene que devuelva tu funcion
//        principal para que main.cpp pueda conectarla?
// PISTA: si al liberar el cajon borras todos sus datos, ¿podra la
//        caracteristica unica saber cuando entro el vehiculo o de que
//        tipo era?
//
// ---------- Escribe aqui tus funciones ----------
