#ifndef OS_H
#define OS_H
#include <iostream>

class Os {



public:
    
    virtual void kiir() const {
        std::cout << "kiiras" << std::endl;
    }
    virtual void beolvas() const {
        std::cout << "beolvasas" << std::endl;
    }
    virtual ~Os() = default; 
};
#endif