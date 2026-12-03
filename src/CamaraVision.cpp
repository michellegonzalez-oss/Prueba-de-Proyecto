// src/CamaraVision.cpp
#include "CamaraVision.h"

namespace calidad {

std::unique_ptr<Dispositivo> CamaraVision::clonar() const {
    return std::make_unique<CamaraVision>(*this);
}
CamaraVision::CamaraVision(const std::string& id) : Dispositivo(id) {}

std::string CamaraVision::descripcion() const { return "Cámara de Visión Artificial"; }

bool CamaraVision::inspeccionar(const Pieza& pieza) {
    return (pieza.defectos() == 0);
}

}  // namespace calidad