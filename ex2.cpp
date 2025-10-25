#include <iostream>
using namespace std;

// Fonction qui teste si un entier est multiple de 2
int estMultipleDe2(int n) {
    return (n % 2 == 0);
}

// Fonction qui teste si un entier est multiple de 3
int estMultipleDe3(int n) {
    return (n % 3 == 0);
}

int main() {
    int nombre;

    cout << "Donnez un entier : ";
    cin >> nombre;

    if (estMultipleDe2(nombre))
        cout << "Il est pair" << endl;

    if (estMultipleDe3(nombre))
        cout << "Il est multiple de 3" << endl;

    if (estMultipleDe2(nombre) && estMultipleDe3(nombre))
        cout << "Il est divisible par 6" << endl;

    return 0;
}
