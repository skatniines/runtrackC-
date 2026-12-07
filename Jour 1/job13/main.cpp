#include <iostream>
using namespace std;

int main() {
    int N = 0, somme = 0; //ici je déclare N et une variable pour stocker la somme (je recup la logique)

    cout << "Entrez un nombre : " << endl;
    cin >> N;

    for (int i = 5; i <= N; i++) { //ici je répète le calcul de 5 jusqu'à N
        somme = somme + (i * i * i); //Je multiplie i par lui-même 3 fois pour obtenir son cube - je l'ajoute à la somme
    }

    cout << "La somme des cubes est : " << somme << endl;

    return 0;
}