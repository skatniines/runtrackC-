#include <iostream>
using namespace std;

int main() {
    int nombre = 0; // ici je déclare une variable nombre et je lui attribue la valeur 0

    cout << "Entrez un nombre : " << endl; // ici je demande à l'utilisateur de saisir un nombre
    cin >> nombre; // ici je récupère le nombre saisi (cin)

    for (int i = 1; i <= 10; i++) { //ici je crée une boucle qui commence à 1 et qui se répète jusqu'à 10 et augmentant i de 1 à chaque tour
        cout << nombre << " x " << i << " = " << nombre * i << endl; //ici j'affiche le nombre saisi, la *, le compteur i, puis le résultat du calcul.    }
    }
    return 0;
}