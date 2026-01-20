#include <iostream>
#include <fstream>
#include <sstream>
#include "vonatok.h"

using namespace std;

VonatokTarolo::VonatokTarolo(Vonat** vonatok, int meret) : vonatokTomb(vonatok), meret(meret) {}

void VonatokTarolo::beolvas(const char* filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        throw "Nem lehet megnyitni a fájlt!";
    }

    String line;
    int lineNumber = 0;

    while (getline(file, line)) {
        ++lineNumber;

        istringstream iss(line.c_str());
        String token;

        if (getline(iss, token, ',') &&
            getline(iss, token, ',') &&
            getline(iss, token, ',') &&
            getline(iss, token, ',') &&
            getline(iss, token, ',')) {
            String tipus(token);
            int osztaly = token.stoi();
            getline(iss, token, ',');
            String indulasiIdo(token);
            getline(iss, token, ',');
            String erkezesiIdo(token);
            int megallokSzama = token.stoi();

            vonatokTomb[meret] = new Vonat(tipus, osztaly, indulasiIdo, erkezesiIdo, megallokSzama);

            ++meret;
        }

    }

    file.close();
}
void VonatokTarolo::hozzaadVonat(Vonat* vonat) {
    
    Vonat** ujTomb = new Vonat * [meret + 1];

    for (int i = 0; i < meret; ++i) {
        ujTomb[i] = vonatokTomb[i];
    }

    ujTomb[meret] = vonat;
    delete[] vonatokTomb;
    vonatokTomb = ujTomb;
    meret++;
}

void VonatokTarolo::kiir() {
    cout << "Vonatok adatai:" << endl;
    for (int i = 0; i < meret; ++i) {
        cout << "Vonat " << i + 1 << ":" << endl;
        cout << "Tipus: " << vonatokTomb[i]->getTipus() << endl;
        cout << "Osztaly: " << vonatokTomb[i]->getOsztaly() << endl;
        cout << "Indulasi ido: " << vonatokTomb[i]->getIndulasiIdo() << endl;
        cout << "Erkezesi ido: " << vonatokTomb[i]->getErkezesiIdo() << endl;
        cout << "Megallok szama: " << vonatokTomb[i]->getMegallokSzama() << endl;

    }
}

Vonat** VonatokTarolo::getVonatok() const {
    return vonatokTomb;
}

int VonatokTarolo::getMeret() const {
    return meret;
}

VonatokTarolo::~VonatokTarolo() {
    for (int i = 0; i < meret; ++i) {
        delete vonatokTomb[i];
    }
    delete[] vonatokTomb;
}
