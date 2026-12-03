#include <iostream>
#include "CatalogoDispositivos.h"
#include "Bascula.h"
#include "CamaraVision.h"
#include "SensorTemperatura.h"

using namespace calidad;

int main() {
    CatalogoDispositivos catalogo;

    // 1. Configurar y registrar modelos maestros (solo aquí se conocen las clases concretas) [8]
    catalogo.registrar("bascula-estandar", std::make_unique<Bascula>("B-MASTER", 10.0, 16.0, 0.0));
    catalogo.registrar("camara-hd", std::make_unique<CamaraVision>("C-MASTER"));
    catalogo.registrar("termometro-laser", std::make_unique<SensorTemperatura>("T-MASTER", 30.0));

    // 2. Armar celdas clonando desde el catálogo (sin conocer las clases concretas) [7, 8]
    auto d1 = catalogo.crear("bascula-estandar");
    if (d1) {
        d1->setId("B-CELDA-01"); // Modificamos solo la identificación de la copia [9]
        std::cout << "Dispositivo Creado: " << d1->getId() << " -> " << d1->descripcion() << '\n';
    }

    auto d2 = catalogo.crear("camara-hd");
    if (d2) {
        d2->setId("C-CELDA-01");
        std::cout << "Dispositivo Creado: " << d2->getId() << " -> " << d2->descripcion() << '\n';
    }

    return 0;
}