
#include <iostream> // Permet d'utiliser cin et cout.
using namespace std; // Évite d'écrire std:: devant cin et cout.

int main() { // Début du programme.

    float note; // Je déclare une variable décimale pour stocker la note.

    cout << "Donnez une note entre 0 et 20 : "; // Je demande une note à l'utilisateur.
    cin >> note; // Je récupère la note saisie.

    // Je vérifie que la note est comprise entre 0 et 20.
    if(note < 0 || note > 20) { // Si la note est négative ou supérieure à 20.
        cout << "Note invalide"; // J'affiche que la note n'est pas valide.
    }
    else if(note > 10) { // Sinon, si la note est supérieure à 10.
        cout << "Valide"; // J'affiche que la note est validée.
    }
    else { // Si aucune des conditions précédentes n'est vraie.
        cout << "Non valide"; // J'affiche que la note n'est pas validée.
    }

    return 0; // Je termine le programme.
}
