#include <iostream> 
using namespace std; 

int main() {

    float a, b; //ici je déclare 2 nombres décimaux pour les calculs
    char op; //ici je déclare un caractère pour stocker l'opération (+, -, * ou /)

    cout << "Entrez deux nombres et une operation : ";
    cin >> a >> op >> b; //ici je récupère le 1er nombre - l'opération et le 2e nombre

    // ici on choisis le calcul selon l'opération saisie
    switch(op) { //ici je vérifie la valeur du caractère op

        case '+': // ici on choisit l'+
            cout << a + b; //ici j'affiche la somme des 2 nombres
            break; // ici on arrete

        case '-':
            cout << a - b; //ici j'affiche la différence
            break;

        case '*':
            cout << a * b; //ici j'affiche le produit
            break;

        case '/': // division
            if(b != 0) //ici on vérifie que le 2e nombre n'est pas = à 0
                cout << a / b; //ici si ce n'est pas 0 - j'effectue la division
            else //sinon si le 2 nombre vaut 0
                cout << "Division impossible";
            break;

        default: // ici si on saisit une opération inconnu
            cout << "Operation invalide";
    }

    return 0;
}
