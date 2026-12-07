#include <iostream>
using namespace std;

int main() {
    int nombre = 0, somme = 0; //ici je déclare deux variables : une pour les nombres et une pour leur somme

    for (int i = 1; i <= 5; i++) { //ici je répète la saisie cinq fois

        cout << "Entrez un nombre : " << endl;
        cin >> nombre;
        somme = somme + nombre; // ici j'ajoute le nombre à la somme précédente.
    }

    double moyenne = somme / 5.0; //ici je calcule la moyenne des cinq nombres

    cout << "La moyenne est : " << moyenne << endl; //ici j'affiche la moyenne

    return 0;
}