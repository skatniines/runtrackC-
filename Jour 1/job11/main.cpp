#include <iostream> 
using namespace std;

int main() {

    int n = 0, m = 0; //ici je déclare 2 variables entières et je leur attribue la valeur 0

    cout << "Entrez deux nombres : " << endl;
    cin >> n >> m; //ici je récupère les 2 nombres saisis et je les stocke dans n et m

    cout << "Avant : n = " << n << " et m = " << m << endl; //ici j'affiche les valeurs avant l'échange

    int temporaire = n; //ici je crée une variable temporaire pour sauvegarder la valeur de n
    n = m; //ici je remplace la valeur de n par celle de m
    m = temporaire; //ici de meme je donne à m l'ancienne valeur de n

    cout << "Apres : n = " << n << " et m = " << m << endl; // ici j'affiche les valeurs après l'échange, je declare les variables

    return 0;
}