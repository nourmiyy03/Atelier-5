#include <iostream>
#include <limits>
#include <stdexcept>
using namespace std;

class Test {
public:
    static int tableau[];
    static const int TAILLE = 10; // eviter la valeur magique
    
    static int division(int indice, int diviseur) {
        if (indice < 0 || indice >= TAILLE) {
            throw out_of_range("Indice " + to_string(indice) + " hors limites [0-" + to_string(TAILLE-1) + "] !");
        }
        if (diviseur == 0) {
            throw runtime_error("Division par zero !");
        }
        return tableau[indice] / diviseur;
    }
};

int Test::tableau[] = {17, 12, 15, 38, 29, 157, 89, -22, 0, 5};
const int Test::TAILLE;

// Fonction utilitaire pour la saisie securisee
int saisirEntier(const string& message) {
    int valeur;
    while (true) {
        cout << message;
        cin >> valeur;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Saisie invalide ! Veuillez entrer un nombre entier." << endl;
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Vider le buffer
            return valeur;
        }
    }
}

int main() {
    bool succes = false;

    while (!succes) {
        try {
            int x = saisirEntier("Entrez l'indice de l'entier a diviser (0-9): ");
            int y = saisirEntier("Entrez le diviseur: ");

            int resultat = Test::division(x, y);
            cout << "Le resultat de la division est: " << resultat << endl;
            succes = true;

        } catch (const out_of_range& e) {
            cout << "Erreur de limites: " << e.what() << endl;
        } catch (const runtime_error& e) {
            cout << "Erreur de calcul: " << e.what() << endl;
        } catch (const exception& e) {
            cout << "Erreur inattendue: " << e.what() << endl;
            return 1;
        }
        
        if (!succes) {
            cout << "Veuillez reessayer." << endl << endl;
        }
    }

    cout << "Calcul termine avec succes !" << endl;
    return 0;
}