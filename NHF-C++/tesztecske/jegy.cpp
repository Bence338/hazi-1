#include "jegy.h"
using namespace std;

Jegy::Jegy(int osztaly, int kocsi, int helyjegy, bool van_csomag, double ar)
    : osztaly(osztaly), kocsi(kocsi), helyjegy(helyjegy), van_csomag(van_csomag), ar(0) {}


int Jegy::getOsztaly() const { return osztaly; }
int Jegy::getKocsi() const { return kocsi; }
int Jegy::getHelyjegy() const { return helyjegy; }
bool Jegy::isVanCsomag() const { return van_csomag; }


double Jegy::arszamlalo() const {
    double alapAr = 1000; 
    if (osztaly == 1) {
        alapAr *= 1.5; 
    }
    if (helyjegy) {
        alapAr += 200; 
    }
    if (van_csomag) {
        alapAr += 100; 
    }
    return alapAr;
}


