#pragma once
#include "Dispositivo.h"
#include "Calibrable.h"
#include "ReglaInspeccion.h"

namespace calidad {

class Bascula : public Dispositivo, public Calibrable {
private:
    double desfase_;

public:
    // Constructor adaptado para recibir el delegado (ReglaInspeccion) y el desfase de calibración
    Bascula(std::string id, std::unique_ptr<ReglaInspeccion> regla, double desfaseFabrica = 0.0);

    // Métodos de Calibrable
    bool necesitaCalibracion() const override;
    bool calibrar() override;

    // Prototipo y Dispositivo
    std::unique_ptr<Dispositivo> clonar() const override;
    std::string descripcion() const override;
};

}  // namespace calidad