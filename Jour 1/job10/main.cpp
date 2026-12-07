#include <iostream>
using namespace std;

int main() {
    double prixHT = 0; //ici je déclare une variable pour stocker le prix hors taxe
    double tva = 0; // ici je déclare une variable pour stocker le taux de TVA

    cout << "Entrez le prix HT : " << endl; // Je saisi prix hors taxe
    cin >> prixHT; // ici je récupère le prix saisi

    cout << "Entrez le taux de TVA : " << endl; //ici saisi je demande le taux de TVA
    cin >> tva; //ici je récupère le taux saisi

    double prixTTC = prixHT * (1 + tva / 100); //ici je calcule le prix TTC avec la TVA

    cout << "Le prix TTC est : " << prixTTC << " euros" << endl;

    return 0;
}