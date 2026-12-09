#include <iostream>
using namespace std;

int main() {
    int i, n, sum;
    sum = 0;
    i = 0; // Je commence le compteur à 0

    while(i < 4) { // ici je peux rajouter do pour que la boucle s'execute quand meme
        cout << "Donnez un entier : ";
        cin >> n; 

        sum += n; // ici j'ajoute le nombre à la somme
        i++;      // ici j'augmente le compteur de 1
    }

    cout << "Somme : " << sum;

    return 0;
}