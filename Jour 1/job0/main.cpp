#include <iostream> // Inclut dans la bibliothèque pour les entrées et sorties
using namespace std; // Permet d'utiliser directement cout, cin et endl.

int main() { //(int) c'est un nombre entier qui va etre envoyer dans la fonction - fonction principale du programme (main)
    int a = 0, b = 3, c = 4, d = 5; // ici je déclare mes nombres entiers avec leurs noms de variables et je leur attribue une valeur.
    int x = 1, y = 2; // ici je déclare deux variables entières
    int i = 0, n = 6, p = 7; // ici je déclare trois variables entières

    a = x + 5; // ici j'additionne x et 5 pas besoin de () c'est une priotié affecter à la varible a
    a = (x = y) + 2; // ici je donne d'abord la valeur de y à x et j'ajoute 2 en garde la () pour l'affecter avant l'addition
    a = x == y; // ici je vérifie si x et y ont la même valeur les () sont inutiles car == est prioritaire sur =
    
    bool r1 = a < b && c < d; // ici je vérifie 2 conditions - && signifie ET : les 2 conditions doivent être vraies - () sont inutiles car < est prioritaire sur &&.
    int r2 = i++ * (n + p); // ici j'utilise la valeur actuelle de i puis je l'augmente de 1 - en multiplie cette valeur par l'+ de n et p - et je garde les () autour de n + p pour faire l'+ avant la *.
    
    cout << a << " " << r1 << " " << r2 << endl; // ici j'affiche les valeurs de a, r1 et r2 dans le terminal - endl permet de passer à la ligne.

return 0; // ici je termine le programme
}