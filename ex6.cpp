#include <iostream>
using namespace std;

// 🔹 Fonction récursive pour afficher toutes les permutations
void permuter(string &str, int debut, int fin) {
    if (debut == fin) {
        cout << str << endl;   // cas de base : une permutation complète
    } else {
        for (int i = debut; i <= fin; i++) {
            // Échanger le caractère à la position 'debut' avec celui à la position 'i'
            char temp = str[debut];
            str[debut] = str[i];
            str[i] = temp;

            // Appel récursif sur le reste de la chaîne
            permuter(str, debut + 1, fin);

            // Remettre les caractères à leur place (backtracking)
            temp = str[debut];
            str[debut] = str[i];
            str[i] = temp;
        }
    }
}

int main() {
    string mot;

    cout << "Entrez une chaîne de caractères : ";
    cin >> mot;

    cout << "\nLes permutations possibles sont :" << endl;
    permuter(mot, 0, mot.length() - 1);

    return 0;
}
