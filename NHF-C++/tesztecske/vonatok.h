#ifndef VONATOK_H
#define VONATOK_H

#include <iostream>
#include "vonat.h"
#include "os.h"

class VonatokTarolo : public Os {
    Vonat** vonatokTomb;
    int meret;

public:
    VonatokTarolo(Vonat** vonatok, int meret);
    void beolvas(const char* filename);
    void kiir();
    void hozzaadVonat(Vonat* vonat);
    Vonat** getVonatok() const;
    int getMeret() const;
    ~VonatokTarolo();
};

#endif
