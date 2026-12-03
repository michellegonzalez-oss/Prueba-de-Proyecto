#pragma once
#include <string>
#include <memory>
#include "Pieza.h"
#include "ReglaInspeccion.h"

namespace calidad {

class Dispositivo {
private:
    std::string id_;
    std::unique_ptr<ReglaInspeccion> regla_; // Relación HAS-A (Delegado)

public:
    explicit Dispositivo(std::string id, std::unique_ptr<ReglaInspeccion> regla = nullptr)
        : id_(std::move(id)), regla_(std::move(regla)) {}

    // Constructor de copia profunda (clona también al delegado)
    Dispositivo(const Dispositivo& otro)
        : id_(otro.id_),
          regla_(otro.regla_ ? otro.regla_->clonar() : nullptr) {}

    virtual ~Dispositivo() = default;

    const std::string& id() const { return id_; }
    const std::string& getId() const { return id_; }
    void setId(const std::string& nuevoId) { id_ = nuevoId; }

    // Método Prototipo
    virtual std::unique_ptr<Dispositivo> clonar() const = 0;
    virtual std::string descripcion() const = 0;

    // Reenvío de la inspección al delegado (con validación de nullptr)
    virtual bool inspeccionar(const Pieza& pieza) {
        if (!regla_) return false; // Validación de seguridad
        return regla_->evaluar(pieza); // Reenvío
    }

    // Permitir cambiar la regla en tiempo de ejecución
    void cambiarRegla(std::unique_ptr<ReglaInspeccion> nuevaRegla) {
        regla_ = std::move(nuevaRegla);
    }

    const std::string& getId() const { return id_; }
    void setId(const std::string& nuevoId) { id_ = nuevoId; }
};

}  // namespace calidad