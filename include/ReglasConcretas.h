#pragma once
#include "ReglaInspeccion.h"

namespace calidad {

// 1. Regla para rangos de peso (Básculas)
class ReglaRangoPeso : public ReglaInspeccion {
private:
    double min_, max_;
public:
    ReglaRangoPeso(double min, double max) : min_(min), max_(max) {}

    bool evaluar(const Pieza& pieza) const override {
        return pieza.peso() >= min_ && pieza.peso() <= max_;
    }

    std::unique_ptr<ReglaInspeccion> clonar() const override {
        return std::make_unique<ReglaRangoPeso>(*this);
    }
};

// 2. Regla para cámaras de visión (Cero defectos)
class ReglaDefectosCero : public ReglaInspeccion {
public:
    bool evaluar(const Pieza& pieza) const override {
        return pieza.defectos() == 0;
    }

    std::unique_ptr<ReglaInspeccion> clonar() const override {
        return std::make_unique<ReglaDefectosCero>(*this);
    }
};

// 3. Regla para límite de temperatura
class ReglaTemperaturaMax : public ReglaInspeccion {
private:
    double maxTemp_;
public:
    explicit ReglaTemperaturaMax(double maxTemp) : maxTemp_(maxTemp) {}

    bool evaluar(const Pieza& pieza) const override {
        return pieza.temperatura() <= maxTemp_;
    }

    std::unique_ptr<ReglaInspeccion> clonar() const override {
        return std::make_unique<ReglaTemperaturaMax>(*this);
    }
};

}  // namespace calidad