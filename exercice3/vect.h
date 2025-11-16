#ifndef VECT_H
#define VECT_H

class vect {
protected:
    int nelem;  // nombre d'elements
    int *adr;   // adresse zone dynamique contenant les elements
    
public:
    vect(int n);               // constructeur
    ~vect();                   // destructeur
    int& operator[](int i);    // acces a un element par son "indice"
};

#endif