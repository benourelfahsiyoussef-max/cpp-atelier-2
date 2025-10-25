#include <iostream>
using namespace std;

void compteurAppels() {
    static int compteur = 0; // variable statique : conserve sa valeur entre les appels
    compteur++;
    cout << "Appel numéro " << compteur << endl;
}

int main() {

    compteurAppels();//appel numéro 1
    compteurAppels();//appel numéro 2
    compteurAppels();//appel numéro 3
    compteurAppels();//appel numéro 4

    return 0;
}
