#ifndef VONAT_H
#define VONAT_H
#include <iostream>
#include "string.h"

class Vonat  {

    String tipus;
    int osztaly;
    String indulasi_ido;
    String erkezesi_ido;
    int megallok_szama;
public:
    Vonat(const String& tipus, int osztaly, const String& indulasi_ido, const String& erkezesi_ido, int megallok_szama);
    const char* getTipus() const;
    int getOsztaly() const;
    const char* getIndulasiIdo() const;
    const char* getErkezesiIdo() const;
    int getMegallokSzama() const;
    ~Vonat();
   
};
#endif











