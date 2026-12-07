#include <iostream>
using namespace std;

int main() {
    int nombre = 0, inverse = 0; // ici je déclare le nombre et sa version inversé

    cout << "Entrez un nombre : " << endl;
    cin >> nombre;

    while (nombre > 0) { // ici tant que le nombre est supérieur à 0

        int chiffre = nombre % 10; //ici je récupère le dernier chiffre grâce au reste de la division par 10
        inverse = inverse * 10 + chiffre; //ici je * l'inverse par 10 pour décaler les chiffres - j'ajoute le dernier chiffre récupéré
        nombre = nombre / 10; //ici je divise le nombre par 10 pour retirer son dernier chiffre
    }

    cout << "Le nombre inverse est : " << inverse << endl;

return 0;
}