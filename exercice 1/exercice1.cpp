#include <iostream>
#include <set>
#include <vector>
#include <list>
using namespace std;

// 1. Fonction recherche avec set<int>
bool rechercher(const set<int>& s, int valeur) {
    return s.find(valeur) != s.end();
}

// 2. Fonction recherche avec 2 iterateurs (set<int>)
bool rechercherIt(set<int>::iterator debut, set<int>::iterator fin, int valeur) {
    for (auto it = debut; it != fin; ++it) {
        if (*it == valeur) return true;
    }
    return false;
}

// 3. Fonction template generique (tout type d'iterateur)
template <typename Iterator, typename T>
bool rechercherGenerique(Iterator debut, Iterator fin, T valeur) {
    for (Iterator it = debut; it != fin; ++it) {
        if (*it == valeur) return true;
    }
    return false;
}

// Fonction main avec exemples

int main() {
    //  Exemple 1 : set<int> 1 a 100 
    set<int> s;
    for (int i = 1; i <= 100; i++) {
        s.insert(i);
    }

    cout << "rechercher 50 dans set : " << (rechercher(s, 50) ? "trouve" : "non trouve") << endl;
    cout << "rechercherIt 101 dans set : " << (rechercherIt(s.begin(), s.end(), 101) ? "trouve" : "non trouve") << endl;

    //  Exemple 2 : vector<string> 
    vector<string> v = {"apple", "banana", "orange"};
    cout << "rechercherGenerique 'banana' dans vector : "
         << (rechercherGenerique(v.begin(), v.end(), string("banana")) ? "trouve" : "non trouve") << endl;

    //  Exemple 3 : list<int> 
    list<int> lst = {10, 20, 30, 40};
    cout << "rechercherGenerique 30 dans list : "
         << (rechercherGenerique(lst.begin(), lst.end(), 30) ? "trouve" : "non trouve") << endl;

    //  Exemple 4 : tableau float 
    float tab[] = {1.1, 2.2, 3.3, 4.4};
    int taille = sizeof(tab) / sizeof(tab[0]);
    cout << "rechercherGenerique 3.3 dans tableau float : "
         << (rechercherGenerique(tab, tab + taille, 3.3f) ? "trouve" : "non trouve") << endl;

    return 0;
}
