#include "vonat.h"
#include "string.h"

Vonat::Vonat(const String& tipus, int osztaly, const String& indulasi_ido, const String& erkezesi_ido, int megallok_szama)
    : tipus(tipus), osztaly(osztaly), indulasi_ido(indulasi_ido), erkezesi_ido(erkezesi_ido), megallok_szama(megallok_szama) {}

Vonat::~Vonat() {}

const char* Vonat::getTipus() const { return tipus.c_str(); }
int Vonat::getOsztaly() const { return osztaly; }
const char* Vonat::getIndulasiIdo() const { return indulasi_ido.c_str(); }
const char* Vonat::getErkezesiIdo() const { return erkezesi_ido.c_str(); }
int Vonat::getMegallokSzama() const { return megallok_szama; }
