#include "vectok.h"
#include <iostream>
#include <algorithm>  // pour std::copy

// Constructeur principal
vectok::vectok(int n) : vect(n) {}

// Constructeur par recopie
vectok::vectok(const vectok& v) : vect(v.nelem) {
    // Copie des elements
    for (int i = 0; i < nelem; i++) {
        adr[i] = v.adr[i];
    }
}

// Destructeur
vectok::~vectok() {
    // Le destructeur de la classe de base sera appele automatiquement
}

// Operateur d'affectation
vectok& vectok::operator=(const vectok& v) {
    if (this != &v) {  // protection contre l'auto-affectation
        // Liberation de la memoire existante
        delete[] adr;
        
        // Allocation nouvelle memoire
        nelem = v.nelem;
        adr = new int[nelem];
        
        // Copie des elements
        for (int i = 0; i < nelem; i++) {
            adr[i] = v.adr[i];
        }
    }
    return *this;
}

// Methode taille
int vectok::taille() const {
    return nelem;
}