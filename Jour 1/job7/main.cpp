#include <iostream>
using namespace std;

int main() {
    int nombre = 0; // ici je reprends la meme logique du job precedent 

    cout << "Entrez un nombre : " << endl; // saisir un nombre et recupere
    cin >> nombre;

    if (nombre % 2 == 0) { //ici la condition Si le reste de la division par 2 est égal à 0 le nombre est pair (récupérer le reste de la division)
        cout << "Le nombre est pair" << endl; // j'affiche le resultat
    } else { // sinon le nombre est impair
        cout << "Le nombre est impair" << endl;
    }

    return 0;
}