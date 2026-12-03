#include <iostream>
#include "CatalogoDispositivos.h"
#include "Bascula.h"
#include "ReglasConcretas.h"

using namespace calidad;

int main() {
    // 1. Crear un modelo maestro de báscula delegando su regla de peso (10.0 a 16.0 kg)
    auto reglaEstandar = std::make_unique<ReglaRangoPeso>(10.0, 16.0);
    auto basculaMaestra = std::make_unique<Bascula>("B-MASTER", std::move(reglaEstandar));

    // 2. Registrar prototipo en el catálogo
    CatalogoDispositivos catalogo;
    catalogo.registrar("bascula-estandar", std::move(basculaMaestra));

    // 3. Crear clon para la celda de inspección
    auto basculaCelda = catalogo.crear("bascula-estandar");
    basculaCelda->setId("B-01");

    Pieza piezaPrueba("P-01", 12.0, 50.0, 25.0, 0, 50.0);
    std::cout << "Inspección inicial (Rango 10-16): " 
              << (basculaCelda->inspeccionar(piezaPrueba) ? "ACEPTADA" : "RECHAZADA") << '\n';

    // 4. Cambiar el criterio de la báscula en TIEMPO DE EJECUCIÓN a un rango más estricto (13-16 kg)
    basculaCelda->cambiarRegla(std::make_unique<ReglaRangoPeso>(13.0, 16.0));
    std::cout << "Inspección estricta (Rango 13-16): " 
              << (basculaCelda->inspeccionar(piezaPrueba) ? "ACEPTADA" : "RECHAZADA") << '\n';

    return 0;
}