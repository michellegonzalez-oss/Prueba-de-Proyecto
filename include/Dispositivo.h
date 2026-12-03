#pragma once
#include <string>
#include <memory>  // Necesario para std::unique_ptr

#include "Pieza.h"

namespace calidad {

class Dispositivo {
private:
    std::string id_;

public:
    explicit Dispositivo(std::string id) : id_(std::move(id)) {}
    virtual ~Dispositivo() = default; // Destructor virtual esencial [3, 5]

    // Método Prototipo (Constructor Virtual) [1]
    virtual std::unique_ptr<Dispositivo> clonar() const = 0;

    // Métodos virtuales de inspección
    virtual std::string descripcion() const = 0;
    virtual bool inspeccionar(const Pieza& pieza) = 0;

    const std::string& getId() const { return id_; }
    void setId(const std::string& nuevoId) { id_ = nuevoId; }
};

}  // namespace calidad