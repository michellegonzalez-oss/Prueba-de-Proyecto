#pragma once
#include <memory>
#include "Pieza.h"

namespace calidad {

// Interfaz para el objeto delegado (Strategy)
class ReglaInspeccion {
public:
    virtual ~ReglaInspeccion() = default;

    // Método que evalúa la pieza (delegación)
    virtual bool evaluar(const Pieza& pieza) const = 0;

    // Método para permitir la clonación profunda del delegado
    virtual std::unique_ptr<ReglaInspeccion> clonar() const = 0;
};

}  // namespace calidad