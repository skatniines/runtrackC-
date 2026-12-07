#include <iostream>
using namespace std;

int main() {
    int N = 5; // ici je déclare une variable entière N et je lui donne la valeur 5

    while (N != 0) { // ici en rajoute une condition "tant que" N est différent de 0 - la boucle continue.
        cout << "Hello World" << endl;
        N--; //ici j'enleve le N de 1 à chaque répétition
    }

    return 0;
}