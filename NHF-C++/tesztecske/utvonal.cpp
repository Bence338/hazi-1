#include "utvonal.h"
#include "string.h"


Utvonal::Utvonal(const String& kezdo, const String& vegso, int megallok_szama)
    : kezdo(kezdo), vegso(vegso), megallok_szama(megallok_szama) {}

const char* Utvonal::getKezdo() const { return kezdo.c_str(); }
const char* Utvonal::getVegso() const { return vegso.c_str(); }
int Utvonal::getMegallokSzama() const { return megallok_szama; }




