#include <iostream>
using namespace std;

int main() {
    int annee = 0; //ici je déclare une variable pour stocker l'année

    cout << "Entrez une annee : " << endl; // ici on saisit l'annee
    cin >> annee; // ici je récupère l'année saisie

    if ((annee % 4 == 0 && annee % 100 != 0) || annee % 400 == 0) {
        //ici je vérifie si l'année est divisible par 4 (reste égal à 0)
        //apres "ET" si elle n'est pas divisible par 100 (reste différent de 0)
        // apres "OU" si elle est divisible par 400 (reste égal à 0)

        cout << "L'annee est bissextile" << endl; //ici j'affiche que l'année est bissextile
        
} else {
    cout << "L'annee n'est pas bissextile" << endl; //sinon j'affiche que l'année n'est pas bissextile
}

return 0;
}