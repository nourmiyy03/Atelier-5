#ifndef VECTOK_H
#define VECTOK_H

#include "vect.h"

class vectok : public vect {
public:
    // Constructeurs
    vectok(int n);                    // constructeur principal
    vectok(const vectok& v);          // constructeur par recopie
    ~vectok();                        // destructeur
    
    // Operateurs
    vectok& operator=(const vectok& v); // operateur d'affectation
    
    // Methode supplementaire
    int taille() const;               // fournit la dimension du vecteur
};

#endif