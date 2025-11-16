#include <iostream>
#include <string>
#include <complex>
using namespace std;

template <typename T>
T carre(const T& valeur) {
    return valeur * valeur;
}

// (concatenation)
template <>
string carre(const string& valeur) {
    return valeur + valeur;
}

// Fonction d'affichage generique
template <typename T>
void afficherCarre(const T& valeur) {
    cout << "carre(" << valeur << ") = " << carre(valeur) << endl;
}

int main() {
    cout << " CALCUL DE CARReS AVEC TEMPLATE " << endl << endl;
    
    // Test avec differents types numeriques
    cout << "1. Types numeriques entiers :" << endl;
    int entier = 5;
    afficherCarre(entier);
    
    short court = 3;
    afficherCarre(court);
    
    long long grand = 123456789;
    afficherCarre(grand);
    
    cout << "\n2. Types numeriques flottants :" << endl;
    float flottant = 3.5f;
    afficherCarre(flottant);
    
    double double_precision = 2.75;
    afficherCarre(double_precision);
    
    cout << "\n3. Types complexes :" << endl;
    complex<double> nombre_complexe(2.0, 3.0);  // 2 + 3i
    cout << "carre(" << nombre_complexe << ") = " << carre(nombre_complexe) << endl;
    
    cout << "\n4. Specialisation pour std::string :" << endl;
    string texte = "Hello";
    afficherCarre(texte);
    
    cout << "\n5. Utilisation directe avec des litteraux :" << endl;
    cout << "carre(7) = " << carre(7) << endl;
    cout << "carre(4.2) = " << carre(4.2) << endl;
    cout << "carre(10LL) = " << carre(10LL) << endl;
    
    cout << "\n6. Test avec des expressions :" << endl;
    int a = 3, b = 4;
    cout << "carre(a + b) = carre(" << (a + b) << ") = " << carre(a + b) << endl;
    
    cout << "\n7. Verification des types de retour :" << endl;
    auto resultat_int = carre(5);
    auto resultat_double = carre(3.14);
    auto resultat_float = carre(2.5f);
    
    cout << "Type de carre(5) : " << typeid(resultat_int).name() << endl;
    cout << "Type de carre(3.14) : " << typeid(resultat_double).name() << endl;
    cout << "Type de carre(2.5f) : " << typeid(resultat_float).name() << endl;
    
    return 0;
}