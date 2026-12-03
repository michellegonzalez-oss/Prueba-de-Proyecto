// src/SensorTemperatura.cpp
#include "SensorTemperatura.h"

namespace calidad {

std::unique_ptr<Dispositivo> SensorTemperatura::clonar() const {
    return std::make_unique<SensorTemperatura>(*this);
}    

SensorTemperatura::SensorTemperatura(const std::string& id, double tempMax)
    : Dispositivo(id), tempMax_(tempMax) {}

std::string SensorTemperatura::descripcion() const { return "Sensor Térmico Infrarrojo"; }

bool SensorTemperatura::inspeccionar(const Pieza& pieza) {
    return (pieza.temperatura() <= tempMax_);
}

}  // namespace calidad