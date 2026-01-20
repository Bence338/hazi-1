#ifndef JEGYEK_H
#define JEGYEK_H
#include <iostream>


class Jegy  {
public:
    int osztaly;
    int kocsi;
    int helyjegy;
    bool van_csomag;
    double ar;

    Jegy(int osztaly, int kocsi, int helyjegy, bool van_csomag, double ar);

    int getOsztaly() const;
    int getKocsi() const;
    int getHelyjegy() const;
    bool isVanCsomag() const;
    double arszamlalo() const;
    

};
#endif