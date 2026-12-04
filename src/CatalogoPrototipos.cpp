#include "CatalogoDispositivos.h"

namespace calidad {

void CatalogoDispositivos::registrar(const std::string& clave, std::unique_ptr<Dispositivo> prototipo) {
    if (prototipo) {
        prototipos_[clave] = std::move(prototipo);
    }
}

std::unique_ptr<Dispositivo> CatalogoDispositivos::crear(const std::string& clave) const {
    auto it = prototipos_.find(clave);
    if (it == prototipos_.end()) {
        return nullptr; // Clave no registrada [7]
    }
    return it->second->clonar(); // Retorna un clon idéntico del prototipo [7]
}

}  // namespace calidad