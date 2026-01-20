#ifndef UTVONALAK_H
#define UTVONALAK_H

#include <iostream>
#include "utvonal.h"
#include "os.h"

class UtvonalakTarolo : public Os {
    Utvonal** utvonalakTomb;
    int meret;

public:
    UtvonalakTarolo(Utvonal** utvonalak, int meret);
    UtvonalakTarolo(const UtvonalakTarolo& other); 
    UtvonalakTarolo& operator=(const UtvonalakTarolo& other); 
    ~UtvonalakTarolo();

    void hozzaadUtvonal(Utvonal* utvonal);
    void kiir() const;
    void beolvas(const char* filename);
    Utvonal* getUtvonal(int index) const;
    Utvonal** getUtvonalak() const;
    int getMeret() const;
};

#endif
