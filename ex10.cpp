#include <iostream>
using namespace std;

class Complexe {
private:
    double reel;
    double imag;

public:
    // Constructeur
    Complexe(double r = 0.0, double i = 0.0) : reel(r), imag(i) {}

    // Méthodes pour accéder aux parties
    double getReel() const { return reel; }
    double getImag() const { return imag; }

    // Affichage
    void afficher() const {
        if (imag >= 0)
            cout << reel << " + " << imag << "i";
        else
            cout << reel << " - " << -imag << "i";
    }

    // Addition
    Complexe addition(const Complexe &c) const {
        return Complexe(reel + c.reel, imag + c.imag);
    }

    // Soustraction
    Complexe soustraction(const Complexe &c) const {
        return Complexe(reel - c.reel, imag - c.imag);
    }

    // Multiplication
    Complexe multiplication(const Complexe &c) const {
        double r = reel * c.reel - imag * c.imag;
        double i = reel * c.imag + imag * c.reel;
        return Complexe(r, i);
    }

    // Division
    Complexe division(const Complexe &c) const {
        double denom = c.reel * c.reel + c.imag * c.imag;
        if (denom == 0) {
            cout << "Erreur : division par zéro !" << endl;
            return Complexe();
        }
        double r = (reel * c.reel + imag * c.imag) / denom;
        double i = (imag * c.reel - reel * c.imag) / denom;
        return Complexe(r, i);
    }

    // Égalité
    bool egal(const Complexe &c) const {
        return reel == c.reel && imag == c.imag;
    }
};

// =====================
// Programme principal
// =====================
int main() {
    double r1, i1, r2, i2;
    cout << "Entrez le premier nombre complexe :\n";
    cout << "Partie réelle : "; cin >> r1;
    cout << "Partie imaginaire : "; cin >> i1;

    cout << "\nEntrez le second nombre complexe :\n";
    cout << "Partie réelle : "; cin >> r2;
    cout << "Partie imaginaire : "; cin >> i2;

    Complexe c1(r1, i1), c2(r2, i2);
    int choix;

    do {
        cout << "\n=== Menu des opérations ===\n";
        cout << "1. Addition\n";
        cout << "2. Soustraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Vérifier egalite\n";
        cout << "0. Quitter\n";
        cout << "Choisissez une option : ";
        cin >> choix;

        Complexe res;
        switch (choix) {
            case 1:
                res = c1.addition(c2);
                cout << "Resultat : "; res.afficher(); cout << endl;
                break;
            case 2:
                res = c1.soustraction(c2);
                cout << "Resultat : "; res.afficher(); cout << endl;
                break;
            case 3:
                res = c1.multiplication(c2);
                cout << "Resultat : "; res.afficher(); cout << endl;
                break;
            case 4:
                res = c1.division(c2);
                cout << "Resultat : "; res.afficher(); cout << endl;
                break;
            case 5:
                if (c1.egal(c2))
                    cout << "Les nombres complexes sont egaux." << endl;
                else
                    cout << "Les nombres complexes sont differents." << endl;
                break;
            case 0:
                cout << "Au revoir !" << endl;
                break;
            default:
                cout << "Option invalide !" << endl;
        }

    } while (choix != 0);

    return 0;
}

