#include <iostream>
#include <string>
using namespace std;

// ==============================
// Définition de la classe Voiture
// ==============================
class Voiture {
private:
    // 🔹 Attributs
    string marque;
    string modele;
    int annee;
    float kilometrage;
    float vitesse;

public:
    // 1. Constructeur par défaut
    Voiture() {
        marque = "Inconnue";
        modele = "Inconnu";
        annee = 0;
        kilometrage = 0.0f;
        vitesse = 0.0f;
        cout << "Voiture créée avec le constructeur par défaut." << endl;
    }

    // 2. Constructeur avec paramètres
    Voiture(string m, string mod, int a, float km, float v) {
        marque = m;
        modele = mod;
        annee = a;
        kilometrage = km;
        vitesse = v;
        cout << "Voiture créée avec le constructeur paramétré." << endl;
    }

    // 3. Méthode accelerer
    void accelerer(float valeur) {
        if (valeur > 0)
            vitesse += valeur;
    }

    // 4. Méthode freiner
    void freiner(float valeur) {
        if (valeur > 0) {
            vitesse -= valeur;
            if (vitesse < 0)
                vitesse = 0;
        }
    }

    // 5. Méthode afficherInfo
    void afficherInfo() const {
        cout << "\n=== Informations sur la voiture ===" << endl;
        cout << "Marque       : " << marque << endl;
        cout << "Modèle       : " << modele << endl;
        cout << "Année        : " << annee << endl;
        cout << "Kilométrage  : " << kilometrage << " km" << endl;
        cout << "Vitesse      : " << vitesse << " km/h" << endl;
    }

    // 6. Méthode avancer
    void avancer(float distance) {
        if (distance > 0)
            kilometrage += distance;
    }

    // 7. Destructeur
    ~Voiture() {
        cout << "\nLa voiture " << marque << " " << modele << " est détruite." << endl;
    }
};

// ==============================
//  Programme principal
// ==============================
int main() {
    // Création avec le constructeur par défaut
    Voiture v1;
    v1.afficherInfo();

    // Création avec le constructeur paramétré
    Voiture v2("Toyota", "Corolla", 2020, 35000.5f, 90.0f);
    v2.afficherInfo();

    // Test des comportements
    v2.accelerer(20.5f);
    v2.freiner(50.0f);
    v2.avancer(120.0f);

    cout << "\nAprès modifications :" << endl;
    v2.afficherInfo();

    return 0;
}
