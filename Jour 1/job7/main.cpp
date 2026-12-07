#include <iostream>
using namespace std;

int main() {
    int nombre = 0; // ici je reprends la meme logique du job precedent 

    cout << "Entrez un nombre : " << endl; // saisir un nombre et repeter
    cin >> nombre;

    if (nombre % 2 == 0) { // ici la condition si la valeur 2 est = 0 alors c'est pair sinon l'inverse (j'utilise le modulo pour diviser)
        cout << "Le nombre est pair" << endl;
    } else {
        cout << "Le nombre est impair" << endl;
    }

    return 0;
}