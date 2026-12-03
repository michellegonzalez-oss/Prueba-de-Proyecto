#pragma once
#include <map>
#include <memory>
#include <string>

#include "Dispositivo.h"

namespace calidad {

class CatalogoDispositivos {
private:
    std::map<std::string, std::unique_ptr<Dispositivo>> prototipos_;

public:
    CatalogoDispositivos() = default;

    // Registrar un modelo maestro en el catálogo [7]
    void registrar(const std::string& clave, std::unique_ptr<Dispositivo> prototipo);

    // Crear un nuevo dispositivo clonando el modelo maestro [7]
    std::unique_ptr<Dispositivo> crear(const std::string& clave) const;
};

}  // namespace calidad