#include "vect.h"
#include <iostream>

// Constructeur
vect::vect(int n) : nelem(n), adr(new int[n]) {
    // Initialisation a zero
    for (int i = 0; i < nelem; i++) {
        adr[i] = 0;
    }
}

// Destructeur
vect::~vect() {
    delete[] adr;
}

// Operateur d'acces
int& vect::operator[](int i) {
    return adr[i];
}