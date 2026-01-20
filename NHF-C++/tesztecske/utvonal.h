#ifndef UTVONAL_H
#define UTVONAL_H
#include <iostream>
#include "string.h"

class Utvonal  {
public:
    String kezdo;
    String vegso;
    int megallok_szama;

    Utvonal(const String& kezdo, const String& vegso, int megallok_szama);

    const char* getKezdo() const;
    const char* getVegso() const;
    int getMegallokSzama() const;
};
#endif