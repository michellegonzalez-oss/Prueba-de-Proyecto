#include "Bascula.h"

namespace calidad {

Bascula::Bascula(std::string id, std::unique_ptr<ReglaInspeccion> regla, double desfaseFabrica)
    : Dispositivo(std::move(id), std::move(regla)), desfase_(desfaseFabrica) {}

bool Bascula::necesitaCalibracion() const {
    return desfase_ != 0.0;
}

bool Bascula::calibrar() {
    desfase_ = 0.0;
    return true;
}

std::unique_ptr<Dispositivo> Bascula::clonar() const {
    return std::make_unique<Bascula>(*this);
}

std::string Bascula::descripcion() const {
    return "Báscula de Inspección de Peso (Delegada)";
}

}  // namespace calidad