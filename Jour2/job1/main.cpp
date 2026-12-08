#include <iostream>
using namespace std;

int main() {

int n; // ici je déclare une variable entière pour stocker le nombre saisi

do {
    cout << "donnez un nombre > 0" << endl; // ici je veux affiche un message 

    cin >> n; // ici je récupère le nombre saisi et stocke (n)

} while (n <= 0); // ici on met la condition tant que le nombre est < ou = à 0 - recommence la boucle - si le nombre > a 0 - le programme s'arrete

return 0;
}
