#pragma once

#include <string>

#include "Pieza.h"

namespace calidad {

// Clase abstracta: contrato de cualquier dispositivo de la celda.
class Dispositivo {
private:
    std::string id_;

public:
    explicit Dispositivo(const std::string& id) : id_(id) {}
    virtual ~Dispositivo() = default;  // destruir via Dispositivo* es seguro

    const std::string& id() const { return id_; }

    virtual std::string descripcion() const = 0;
    virtual bool inspeccionar(const Pieza& pieza) const = 0;
};

}  // namespace calidad
