#include <iostream>
#include <stdexcept>
using namespace std;

class Stack {
private:
    int* elements;
    int capacity;
    int topIndex;
    
    // Empêcher l'affectation
    Stack& operator=(const Stack&) = delete;

public:
    // Constructeur
    explicit Stack(int size = 20) : capacity(size), topIndex(-1) {
        if (capacity <= 0) {
            throw invalid_argument("La taille de la pile doit être positive");
        }
        elements = new int[capacity];
    }
    
    // Constructeur par recopie
    Stack(const Stack& other) : capacity(other.capacity), topIndex(other.topIndex) {
        elements = new int[capacity];
        for (int i = 0; i <= topIndex; i++) {
            elements[i] = other.elements[i];
        }
    }
    
    // Destructeur
    ~Stack() {
        delete[] elements;
    }
    
    // Operateur << pour empiler
    Stack& operator<<(int value) {
        if (topIndex >= capacity - 1) {
            throw overflow_error("Pile pleine - impossible d'empiler");
        }
        elements[++topIndex] = value;
        return *this;
    }
    
    // Operateur >> pour depiler
    Stack& operator>>(int& value) {
        if (topIndex < 0) {
            throw underflow_error("Pile vide - impossible de depiler");
        }
        value = elements[topIndex--];
        return *this;
    }
    
    // Operateur ++ pour verifier si pile pleine
    bool operator++() const {
        return topIndex >= capacity - 1;
    }
    
    // Operateur -- pour verifier si pile vide
    bool operator--() const {
        return topIndex < 0;
    }
    
    // Methode utilitaire pour obtenir la taille actuelle
    int size() const {
        return topIndex + 1;
    }
    
    // Methode utilitaire pour obtenir la capacite
    int getCapacity() const {
        return capacity;
    }
};

//Example os using it

int main() {
    try {
        Stack p(5);
        int n1, n2, n3;
        
        // Empilement multiple
        p << 10 << 20 << 30;
        
        // Depilement multiple
        p >> n1 >> n2;
        cout << "n1 = " << n1 << ", n2 = " << n2 << endl;
        
        // Test operateurs ++ et --
        cout << "Pile pleine ? " << ++p << endl;
        cout << "Pile vide ? " << --p << endl;
        
        // Transmission par valeur
        Stack p2 = p;  // Constructeur par recopie
        
    } catch (const exception& e) {
        cerr << "Erreur : " << e.what() << endl;
    }
    
    return 0;
}