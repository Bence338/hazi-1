#include <iostream>
#include <cstring>
#include "string.h"

String::String(const char* text) : len(strlen(text)) {
    pData = new char[len + 1];
    strcpy_s(pData, len + 1, text); // Use len + 1 for buffer size
}

String::String(const String& jobbra) : len(strlen(jobbra.pData)) {
    pData = new char[len + 1];
    strcpy_s(pData, len + 1, jobbra.pData); // Use len + 1 for buffer size
}

bool String::operator==(const char* jobbra) const {
    return strcmp(pData, jobbra) == 0;
}

String& String::operator=(const String& jobbra) {
    if (&jobbra != this) {
        len = jobbra.size();
        delete[] pData;
        pData = new char[len + 1];
        strcpy_s(pData, len + 1, jobbra.pData); 
    }
    return *this;
}

String String::operator+(char c) const {
    char str[2] = { c, '\0' };
    return *this + str;
}

String String::operator+(const char* jobbra) const {
    size_t jobbraLen = strlen(jobbra);
    size_t ujMeret = len + jobbraLen;
    char* ujData = new char[ujMeret + 1];

    strcpy_s(ujData, ujMeret + 1, pData); 
    strcat_s(ujData, ujMeret + 1, jobbra); 

    String eredmeny(ujData);
    delete[] ujData;

    return eredmeny;
}

int String::stoi() {
    return atoi(pData);
}

ostream& operator<<(std::ostream& os, const String& s) {
    os << s.c_str();
    return os;
}

istream& getline(std::istream& is, String& s) {
    char ch;
    s = String();
    while (is.get(ch) && ch != '\n') {
        s = s + ch;
    }
    return is;
}

istream& getline(std::istream& is, String& s, char delim) {
    char ch;
    s = String();
    while (is.get(ch) && ch != delim) {
        s = s + ch;
    }
    return is;
}

String::~String() {
    delete[] pData;
}
