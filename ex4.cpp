#include <iostream>
using namespace std;

int main() {
    int a = 10;        // Déclaration d’un entier
    int &ref_a = a;    // Déclaration d’une référence vers a
    int *p_a = &a;     // Déclaration d’un pointeur vers a

    // Affichage des informations
    cout << "=== Informations sur les variables ===" << endl;
    cout << "Valeur de a        : " << a << endl;
    cout << "Adresse de a       : " << &a << endl;

    cout << "\n=== Référence ===" << endl;
    cout << "Valeur de ref_a    : " << ref_a << endl;
    cout << "Adresse de ref_a   : " << &ref_a << " (même que a)" << endl;

    cout << "\n=== Pointeur ===" << endl;
    cout << "Valeur de p_a (adresse contenue) : " << p_a << endl;
    cout << "Adresse de p_a                   : " << &p_a << endl;
    cout << "Valeur pointée par p_a           : " << *p_a << endl;

    return 0;
}
