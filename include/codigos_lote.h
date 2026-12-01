#pragma once

// =====================================================
// MODULO 4: CODIGOS DE LOTE
// Responsable: Andres Galindo Davila 26113
//
// Que hace:
//   - Arma el codigo de un lote a partir de su fila y su columna.
//     Ejemplo: fila 0 (SUV), columna 0 -> "SUV-01".
//   - Convierte un codigo tecleado por el usuario en su cajon.
//     Ejemplo: "suv-02" -> el cajon de la fila 0, columna 1.
//
// Temas que demuestra: manipulacion de cadenas, apuntadores, funciones.
// Estructura obligatoria: la conversion de un codigo devuelve un
// apuntador al Cajon, o nullptr si el codigo no es valido.
//
// IMPORTANTE: los modulos 2 y 3 usan tus funciones. Acuerda con ellos,
// desde el inicio, como se llaman, que reciben y que devuelven.
// =====================================================

#include <iostream>
#include <string>

#include "utilerias.h"
#include "estacionamiento.h"
#include "catalogo.h"

// ---------- Antes de programar, responde en tu receta ----------
//
// Para armar un codigo:
// 1. ¿Como conviertes un numero en texto? Revisa to_string.
// 2. La columna 0 es el cajon 01. ¿Que le sumas a la columna?
// 3. ¿Como agregas el 0 a la izquierda cuando el numero es menor que 10?
//
// Para convertir un codigo en su cajon:
// 4. ¿Que partes tiene un codigo? ¿Que caracter las separa?
//    Revisa find y substr de la clase string.
// 5. ¿Que codigos no son validos? Piensa en "SUV01", "SUV-", "-01",
//    "MOTO-01" (tipo inexistente), "SUV-00", "SUV-09" y "SUV-0A".
// 6. ¿Como sabes que la parte del numero solo tiene digitos antes de
//    convertirla? Revisa isdigit y stoi.
// 7. Con el tipo y el numero, ¿como llegas al cajon de la matriz?
//    Un lote existe solo si su numero esta entre 1 y la capacidad de su
//    tipo (seccion 2.1). ¿Por que no basta con revisar MAX_CAJONES?
// 8. ¿Por que devuelves un apuntador al cajon y no una copia?
//
// Ejemplo de find y substr:
//
//     std::string texto = "SUV-02";
//     std::size_t guion = texto.find('-');           // guion vale 3
//     std::string parte1 = texto.substr(0, guion);   // "SUV"
//     std::string parte2 = texto.substr(guion + 1);  // "02"
//     // Si no hay guion, find devuelve std::string::npos.
//
// ---------- Escribe aqui tus funciones ----------

// El numero de un lote siempre tiene 2 digitos: 01, 02, 03...
const std::size_t DIGITOS_LOTE = 2;

// Arma el codigo de un lote a partir de su fila y su columna.
// Ejemplo: fila 0, columna 1 -> "SUV-02"
std::string armarCodigo(const Estacionamiento& est, int fila, int columna) {
    std::string nombre = est.tipos[fila].nombre;
    int numero = columna + 1;
    std::string texto = std::to_string(numero);
    if (numero < 10) {
        texto = "0" + texto;
    }
    return nombre + "-" + texto;
}

// Revisa que un texto solo tenga digitos (del 0 al 9).
// Ejemplo: "02" -> true, "0A" -> false
bool sonDigitos(const std::string& texto) {
    for (char c : texto) {
        if (c < '0' || c > '9') {
            return false;
        }
    }
    return true;
}

// Convierte un codigo tecleado (por ejemplo "suv-02") en su cajon.
// Devuelve un apuntador al cajon, o nullptr si el codigo no es valido
// o el lote no existe.
Cajon* codigoACajon(Estacionamiento& est, const std::string& codigo) {
    std::string texto = aMayusculas(codigo);

    std::size_t guion = texto.find('-');
    if (guion == std::string::npos) {
        return nullptr;
    }

    std::string parteTipo = texto.substr(0, guion);
    std::string parteNumero = texto.substr(guion + 1);

    if (parteNumero.size() != DIGITOS_LOTE || !sonDigitos(parteNumero)) {
        return nullptr;
    }

    TipoVehiculo* tipo = buscarTipo(est, parteTipo);
    if (tipo == nullptr) {
        return nullptr;
    }

    int numero = std::stoi(parteNumero);
    if (numero < 1 || numero > tipo->capacidad) {
        return nullptr;
    }

    int fila = tipo - est.tipos;
    return &est.cajones[fila][numero - 1];
}

// Muestra el mensaje de rechazo cuando un codigo no es valido o su lote
// no existe. El ejemplo se arma con el catalogo, sin escribir tipos a mano.
void avisarCodigoInvalido(const Estacionamiento& est, const std::string& codigo) {
    std::cout << "Rechazado: el codigo " << codigo
              << " no es valido o el lote no existe." << std::endl;
    std::cout << "Escribe el codigo como TIPO-NN, por ejemplo "
              << armarCodigo(est, 0, 0) << "." << std::endl;
}