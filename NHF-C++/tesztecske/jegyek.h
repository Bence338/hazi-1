#ifndef JEGYEK_TAROLO_H
#define JEGYEK_TAROLO_H
#include <iostream>
#include "jegy.h"
#include "os.h"

class JegyekTarolo : public Os {
    Jegy** jegyekTomb;
    int meret;
public:
    JegyekTarolo(Jegy** jegyek, int meret);
    void beolvas(const char* filename);
    void hozzaadJegy(Jegy* jegy);
    void kiir() const; 
    Jegy** getJegyek() const; 
    int getMeret() const; 
    ~JegyekTarolo();
};

#endif
