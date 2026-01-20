
#include "utvonalak.h"
#include <fstream>
#include <sstream>
#include <iostream>

UtvonalakTarolo::UtvonalakTarolo(Utvonal** utvonalak, int meret) : meret(meret) {
    this->utvonalakTomb = new Utvonal * [meret];
    for (int i = 0; i < meret; ++i) {
        this->utvonalakTomb[i] = new Utvonal(*utvonalak[i]);
    }
}
UtvonalakTarolo& UtvonalakTarolo::operator=(const UtvonalakTarolo& other) {
    if (this != &other) {
        
        this->meret = other.meret;

        
        for (int i = 0; i < this->meret; ++i) {
            delete this->utvonalakTomb[i];
        }
        delete[] this->utvonalakTomb;

        
        this->utvonalakTomb = new Utvonal * [this->meret];
        for (int i = 0; i < this->meret; ++i) {
            this->utvonalakTomb[i] = new Utvonal(*other.utvonalakTomb[i]);
        }
    }
    return *this;
}

void UtvonalakTarolo::hozzaadUtvonal(Utvonal* utvonal) {
    Utvonal** ujTomb = new Utvonal * [meret + 1];
    for (int i = 0; i < meret; ++i) {
        ujTomb[i] = utvonalakTomb[i];
    }
    ujTomb[meret] = utvonal;

    delete[] utvonalakTomb;
    utvonalakTomb = ujTomb;

    meret++;
}

void UtvonalakTarolo::kiir() const {
    std::cout << "Útvonalak a tárolóban:" << std::endl;
    for (int i = 0; i < meret; ++i) {
        std::cout << "Útvonal " << i + 1 << ":" << std::endl;
        std::cout << "Kezdõ: " << utvonalakTomb[i]->getKezdo() << std::endl;
        std::cout << "Végpont: " << utvonalakTomb[i]->getVegso() << std::endl;
        std::cout << std::endl;
    }
}

void UtvonalakTarolo::beolvas(const char* filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        throw "Nem lehet megnyitni a fájlt!";
    }

    String line;
    while (getline(file, line)) {
        istringstream iss(line.c_str());
        String token;

        if (getline(iss, token, ',') &&
            getline(iss, token, ',') &&
            getline(iss, token, ',')) {

            String kezdo(token);
            iss.clear();
            getline(iss, token, ',');
            String vegpont(token);
            iss.clear();
            getline(iss, token, ',');
            int hossz = token.stoi();

            Utvonal* newUtvonal = new Utvonal(kezdo, vegpont, hossz);
            hozzaadUtvonal(newUtvonal);
        }
        
    }

    file.close();
}



Utvonal* UtvonalakTarolo::getUtvonal(int index) const {
    if (index < 0 || index >= meret) {
        throw std::out_of_range("Nincs ilyen indexû útvonal!");
    }
    return utvonalakTomb[index];
}

Utvonal** UtvonalakTarolo::getUtvonalak() const {
    return utvonalakTomb;
}

int UtvonalakTarolo::getMeret() const {
    return meret;
}

UtvonalakTarolo::~UtvonalakTarolo() {
    for (int i = 0; i < meret; ++i) {
        delete utvonalakTomb[i];
    }
    delete[] utvonalakTomb;
}
