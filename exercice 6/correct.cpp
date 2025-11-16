template <class T> 
class point {
    T x, y ; // coordonnees converties au type T
    int x_origine, y_origine ; // conservation des valeurs originales
    
public :
    point (int abs, int ord) { 
        x = static_cast<T>(abs) ; 
        y = static_cast<T>(ord) ;
        x_origine = abs ;
        y_origine = ord ;
    }
    void affiche() ;
} ;

template <class T> 
void point<T>::affiche() {
    cout << "Coordonnees : " << x_origine << " " << y_origine << "\n" ;
}