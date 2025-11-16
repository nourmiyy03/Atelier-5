#include <iostream>
#include "vectok.h"
using namespace std;

// Fonction demontrant la transmission par valeur
void afficherVecteur(vectok v) {
    cout << "Contenu du vecteur (taille " << v.taille() << "): ";
    for (int i = 0; i < v.taille(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

// Fonction modifiant un vecteur
void initialiserVecteur(vectok& v, int valeur) {
    for (int i = 0; i < v.taille(); i++) {
        v[i] = valeur + i;
    }
}

int main() {
    cout << " TEST DE LA CLASSE vectok " << endl << endl;
    
    // Test 1: Construction et affichage
    cout << "1. Construction d'un vecteur v1 de taille 5:" << endl;
    vectok v1(5);
    initialiserVecteur(v1, 10);
    afficherVecteur(v1);
    
    // Test 2: Constructeur par recopie
    cout << endl << "2. Construction par recopie v2 = v1:" << endl;
    vectok v2 = v1;  // utilise le constructeur par recopie
    cout << "v2 apres recopie: ";
    afficherVecteur(v2);
    
    // Modification de v2 pour verifier l'independance
    v2[0] = 99;
    cout << "v2 apres modification: ";
    afficherVecteur(v2);
    cout << "v1 reste inchange: ";
    afficherVecteur(v1);
    
    // Test 3: Operateur d'affectation
    cout << endl << "3. Test de l'operateur d'affectation:" << endl;
    vectok v3(3);
    initialiserVecteur(v3, 1);
    cout << "v3 avant affectation: ";
    afficherVecteur(v3);
    
    v3 = v1;  // utilise l'operateur d'affectation
    cout << "v3 apres v3 = v1: ";
    afficherVecteur(v3);
    
    // Verification de l'independance
    v3[1] = 77;
    cout << "v3 apres modification: ";
    afficherVecteur(v3);
    cout << "v1 reste inchange: ";
    afficherVecteur(v1);
    
    // Test 4: Auto-affectation
    cout << endl << "4. Test d'auto-affectation (v1 = v1):" << endl;
    v1 = v1;
    cout << "v1 apres auto-affectation: ";
    afficherVecteur(v1);
    
    // Test 5: Vecteurs de tailles differentes
    cout << endl << "5. Affectation entre vecteurs de tailles differentes:" << endl;
    vectok v4(2);
    initialiserVecteur(v4, 5);
    cout << "v4 (taille " << v4.taille() << ") avant: ";
    afficherVecteur(v4);
    
    v4 = v1;  // v1 a taille 5, v4 avait taille 2
    cout << "v4 (taille " << v4.taille() << ") apres v4 = v1: ";
    afficherVecteur(v4);
    
    cout << endl << " TESTS TERMINeS AVEC SUCCeS " << endl;
    
    return 0;
}