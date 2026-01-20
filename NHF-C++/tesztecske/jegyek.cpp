#include "jegy.h"
#include "os.h"
#include <fstream>
#include <sstream>
#include "jegyek.h"
#include "string.h"
using namespace std;

JegyekTarolo::JegyekTarolo(Jegy** jegyek, int meret) : jegyekTomb(jegyek), meret(meret) {}

void JegyekTarolo::hozzaadJegy(Jegy* jegy) {
    
    Jegy** ujTomb = new Jegy * [meret + 1];
    
    for (int i = 0; i < meret; ++i) {
        ujTomb[i] = jegyekTomb[i];
    }
    ujTomb[meret] = jegy;
    delete[] jegyekTomb;
    jegyekTomb = ujTomb;
    meret++;
}

void JegyekTarolo::beolvas(const char* filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        throw "Hiba a fájl megnyitásakor: ";
    }

    String line;
    while (getline(file, line)) {
        istringstream iss(line.c_str()); 
        String token;

        int osztaly, kocsi, helyjegy;
        bool van_csomag;

        if (getline(iss, token, ',') &&
            (osztaly = token.stoi(), true) &&
            getline(iss, token, ',') &&
            (kocsi = token.stoi(), true) &&
            getline(iss, token, ',') &&
            (helyjegy = token.stoi(), true) &&
            getline(iss, token, ',') &&
            (van_csomag = token.stoi(), true)) {

            
            Jegy* newJegy = new Jegy(osztaly, kocsi, helyjegy, van_csomag, 0.0); 
            hozzaadJegy(newJegy);
        }
    }
    file.close();
}

void JegyekTarolo::kiir() const {
    std::cout << "Jegyek a tárolóban:" << std::endl;
    for (int i = 0; i < meret; ++i) {
        std::cout << "Jegy " << i + 1 << ":" << std::endl;
        std::cout << "Kocsi" << jegyekTomb[i]->getKocsi() << std::endl;
        std::cout << "Osztály: " << jegyekTomb[i]->getOsztaly() << std::endl;
        std::cout << "Hely: " << jegyekTomb[i]->getHelyjegy() << std::endl;
        std::cout << "Ár: " << jegyekTomb[i]->arszamlalo() << std::endl;
        std::cout << std::endl;
    }
}

int JegyekTarolo::getMeret() const {
    return meret;
}

Jegy** JegyekTarolo::getJegyek() const {
    return jegyekTomb;
}

JegyekTarolo::~JegyekTarolo() {
    for (int i = 0; i < meret; ++i) {
        delete jegyekTomb[i];
    }
    delete[] jegyekTomb;
     
}
