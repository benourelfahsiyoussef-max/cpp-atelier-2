#include <iostream>
using namespace std;

int main() {
    int n;
    int *tab = nullptr;
    int *carres = nullptr;

    // Lecture de la taille du tableau
    cout << "Entrez la taille du tableau : ";
    cin >> n;

    if (n <= 0) {
        cout << "Taille invalide !" << endl;
        return 1;
    }

    // Allocation dynamique du premier tableau
    tab = new int[n];

    // Lecture des valeurs dans le premier tableau
    cout << "Entrez " << n << " entiers :" << endl;
    for (int i = 0; i < n; i++) {
        cout << "tab[" << i << "] = ";
        cin >> tab[i];
    }

    // Création dynamique du second tableau pour les carrés
    carres = new int[n];

    for (int i = 0; i < n; i++) {
        carres[i] = tab[i] * tab[i];
    }

    // Suppression du premier tableau
    delete[] tab;
    tab = nullptr;

    // Affichage des valeurs du second tableau
    cout << "\nLes carrés des nombres sont :" << endl;
    for (int i = 0; i < n; i++) {
        cout << "carres[" << i << "] = " << carres[i] << endl;
    }

    // Suppression du second tableau
    delete[] carres;
    carres = nullptr;

    return 0;
}
