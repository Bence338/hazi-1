#ifndef STRING_H
#define STRING_H
#include <iostream>

using namespace std;



class String {
    char* pData;
    size_t len;

public:

    
    String() : len(0) {
        pData = new char[1];
        pData[0] = '\0';
    }

    size_t size() const { return len; }

    String(const char* text);

    String(const String& str);

    const char* c_str() const { return pData; }

    String& operator=(const String& jobbra);

    bool operator==(const char* jobbra) const;

    int stoi();
    String operator+(const char* jobbra) const;
    String operator+(char c) const;
    ~String();

};



ostream& operator<<(ostream&, const String&);

istream& getline(istream&, String&);

istream& getline(istream&, String&, char);


#endif

