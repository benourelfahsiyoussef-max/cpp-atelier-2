#include <iostream>
#include <cmath>
using namespace std;

class Vecteur3D {
private:
    float x, y, z;

public:
    // Constructeur avec valeurs par défaut
    Vecteur3D(float a = 0, float b = 0, float c = 0) : x(a), y(b), z(c) {}

    // Fonction d'affichage
    void afficher() const {
        cout << "(" << x << ", " << y << ", " << z << ")";
    }

    // Somme de deux vecteurs (retour par valeur)
    Vecteur3D somme(const Vecteur3D &v) const {
        return Vecteur3D(x + v.x, y + v.y, z + v.z);
    }

    // Produit scalaire
    float produitScalaire(const Vecteur3D &v) const {
        return x * v.x + y * v.y + z * v.z;
    }

    // Vérifier si deux vecteurs coïncident
    bool coincide(const Vecteur3D &v) const {
        return (x == v.x && y == v.y && z == v.z);
    }

    // Norme du vecteur
    float norme() const {
        return sqrt(x*x + y*y + z*z);
    }

    // ============================
    // Fonction normax par valeur
    // ============================
    Vecteur3D normax_valeur(const Vecteur3D &v) const {
        return (this->norme() >= v.norme()) ? *this : v;
    }

    // ============================
    // Fonction normax par adresse
    // ============================
    void normax_adresse(const Vecteur3D *v, Vecteur3D *&resultat) const {
        resultat = (this->norme() >= v->norme()) ? const_cast<Vecteur3D*>(this) : const_cast<Vecteur3D*>(v);
    }

    // ============================
    // Fonction normax par référence
    // ============================
    Vecteur3D& normax_reference(const Vecteur3D &v, Vecteur3D &resultat) const {
        resultat = (this->norme() >= v.norme()) ? *this : v;
        return resultat;
    }
};

// ============================
// Programme principal pour tester
// ============================
int main() {
    Vecteur3D v1(1, 2, 3);
    Vecteur3D v2(4, 0, 8);

    cout << "Vecteur v1 : "; v1.afficher(); cout << endl;
    cout << "Vecteur v2 : "; v2.afficher(); cout << endl;

    // Somme
    Vecteur3D s = v1.somme(v2);
    cout << "\nSomme : "; s.afficher(); cout << endl;

    // Produit scalaire
    cout << "Produit scalaire : " << v1.produitScalaire(v2) << endl;

    // Coincidence
    cout << "v1 coïncide avec v2 ? " << (v1.coincide(v2) ? "Oui" : "Non") << endl;

    // Norme
    cout << "Norme de v1 : " << v1.norme() << endl;
    cout << "Norme de v2 : " << v2.norme() << endl;

    // Normax par valeur
    Vecteur3D nv = v1.normax_valeur(v2);
    cout << "Vecteur de plus grande norme (valeur) : "; nv.afficher(); cout << endl;

    // Normax par adresse
    Vecteur3D *na = nullptr;
    v1.normax_adresse(&v2, na);
    cout << "Vecteur de plus grande norme (adresse) : "; na->afficher(); cout << endl;

    // Normax par référence
    Vecteur3D nr;
    Vecteur3D &nr_ref = v1.normax_reference(v2, nr);
    cout << "Vecteur de plus grande norme (référence) : "; nr_ref.afficher(); cout << endl;

    return 0;
}

