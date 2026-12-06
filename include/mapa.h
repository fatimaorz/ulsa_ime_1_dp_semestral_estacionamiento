#pragma once

// =====================================================
// MODULO 5: MAPA DEL ESTACIONAMIENTO
// Responsable: [Roberto Emiliano Velazquez Ibarra-26166]
//
// Que hace:
//   - Muestra la matriz de cajones: X para ocupado, . para libre y
//     - para un cajon que no existe en esa zona (su capacidad es menor
//     que MAX_CAJONES).
//   - Todas las filas muestran MAX_CAJONES columnas.
//   - Debe cumplir fielmente el formato de la seccion 2.6 de PROYECTO.md.
//
// Temas que demuestra: matriz, ciclos anidados.
// =====================================================

#include <iostream>
#include <iomanip>

#include "estacionamiento.h"

// ---------- Antes de programar, responde en tu receta ----------
//
// 1. Tu modulo solo lee el Estacionamiento. ¿Que tipo de paso le
//    corresponde: por valor, por referencia o por referencia constante?
//    ¿Por que no conviene pasarlo por valor?
// 2. ¿Que recorre el ciclo de afuera y que recorre el de adentro?
// 3. El encabezado (1 2 3) llega hasta MAX_CAJONES. ¿Que pasa con tu
//    mapa si el equipo 2 cambia esa constante?
// 4. Para cada cajon, ¿como decides si imprimes X, . o -? ¿En que orden
//    revisas las condiciones? Pista: un cajon cuya columna es mayor o
//    igual que la capacidad de su tipo no existe.
// 5. Si escribes la funcion en dos partes (encabezado y filas), ¿que
//    hace cada una?
//
// Nota de C++: setw(n) reserva n espacios para el siguiente dato.
// left y right siguen activos hasta que los cambies:
//
//     std::cout << std::left << std::setw(12) << "TIPO";
//     std::cout << std::right << std::setw(3) << 1;
//
// ---------- Escribe aqui tus funciones ----------
const int ANCHO_TIPO = 12;
const int ANCHO_CAJON = 3;


void mostrarEncabezado() {
    std::cout << "--- MAPA DEL ESTACIONAMIENTO ---" << std::endl;
    std::cout << std::left << std::setw(ANCHO_TIPO) << "TIPO" << std::right;
    for (int col = 0; col < MAX_CAJONES; col++) {
        std::cout << std::setw(ANCHO_CAJON) << col + 1;
    }
    std::cout << std::endl;
    }

void mostrarMapa(const Estacionamiento& est) {
    mostrarEncabezado();
    for (int fila = 0; fila < NUM_TIPOS; fila++) {
        std::cout << std::left << std::setw(ANCHO_TIPO) << est.tipos[fila].nombre << std::right;
for (int col = 0; col < MAX_CAJONES; col++) {
            char simbolo = '.';
            if (col >= est.tipos[fila].capacidad) {
                simbolo = '-';
            } else if (est.cajones[fila][col].ocupado) {
                simbolo = 'X';
            }
            std::cout << std::setw(ANCHO_CAJON) << simbolo;
        }
        std::cout << std::endl;
}
    std::cout << std::endl << "X: ocupado   .: libre   -: no existe" << std::endl;
}