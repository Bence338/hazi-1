#include <iostream>
#include "utvonalak.h"
#include "vonatok.h"
#include "jegyek.h"
#include "utvonal.h"
#include "vonat.h"
#include "jegy.h"
#include "string.h"
#include "gtest_lite.h"

int main() {

    UtvonalakTarolo utvonalakTarolo(nullptr, 0);
    VonatokTarolo vonatokTarolo(nullptr, 0);
    JegyekTarolo jegyekTarolo(nullptr, 0);


    utvonalakTarolo.beolvas("utvonalak.txt");
    vonatokTarolo.beolvas("vonatok.txt");
    jegyekTarolo.beolvas("jegyek.txt");


    std::cout << "Utvonalak:" << std::endl;
    utvonalakTarolo.kiir();

    std::cout << "Vonatok:" << std::endl;
    vonatokTarolo.kiir();

    std::cout << "Jegyek:" << std::endl;
    jegyekTarolo.kiir();


    int osztaly = 1;
    int kocsi = 2;
    int helyjegy = 0;
    bool van_csomag = true;
    double ar = 0.0;

    Jegy* ujJegy = new Jegy(osztaly, kocsi, helyjegy, van_csomag, ar);


    double jegyAra = ujJegy->arszamlalo();
    std::cout << "Az új jegy ára: " << jegyAra << " Ft" << std::endl;


    jegyekTarolo.hozzaadJegy(ujJegy);


    std::cout << "Frissített jegyek listája:" << std::endl;
    jegyekTarolo.kiir();


    String kezdoUtvonal = "Budapest";
    String vegpontUtvonal = "Bécs";
    int megallokszama = 3;
    Utvonal* ujUtvonal = new Utvonal(kezdoUtvonal, vegpontUtvonal, megallokszama);
    utvonalakTarolo.hozzaadUtvonal(ujUtvonal);

    String tipus = "Gyors";
    int osztalyszam = 2;
    String indulas = "10:15";
    String erkezes = "15:00";
    int megallok = 4;
    Vonat* ujVonat = new Vonat(tipus, osztalyszam, indulas, erkezes, megallok);
    vonatokTarolo.hozzaadVonat(ujVonat);


    std::cout << "Frissített útvonalak listája:" << std::endl;
    utvonalakTarolo.kiir();

    std::cout << "Frissített vonatok listája:" << std::endl;
    vonatokTarolo.kiir();

    TEST(Vonat, konstruktor) {
        Vonat vonat("Gyors", 3, "6:35", "10:00", 10);
        EXPECT_STREQ("Gyors", vonat.getTipus());
        EXPECT_EQ(3, vonat.getOsztaly());
        EXPECT_STREQ("6:35", vonat.getIndulasiIdo());
        EXPECT_STREQ("10:00", vonat.getErkezesiIdo());
        EXPECT_EQ(10, vonat.getMegallokSzama());
    } END

    TEST(Jegy, konstruktor) {
       Jegy jegy(1, 2, 3, true, 50.0);
       EXPECT_EQ(1, jegy.getOsztaly());
       EXPECT_EQ(2, jegy.getKocsi());
       EXPECT_EQ(3, jegy.getHelyjegy());
       EXPECT_TRUE(jegy.isVanCsomag());
       EXPECT_EQ(1800, jegy.arszamlalo());
        
    } END
        

    TEST(Utvonal, Konstruktor) {
        Utvonal utvonal("Budapest", "Debrecen", 5);
        EXPECT_STREQ("Budapest", utvonal.getKezdo());
        EXPECT_STREQ("Debrecen", utvonal.getVegso());
        EXPECT_EQ(5, utvonal.getMegallokSzama());
    } END

        return 0;
}
