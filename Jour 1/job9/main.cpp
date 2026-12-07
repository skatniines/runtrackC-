#include <iostream>
using namespace std;

int main() {
    int a, b, c; //ici je déclare trois variables pour stocker les nombres

    cout << "Entrez trois nombres : " << endl; //ici on saisit trois nombres
    cin >> a >> b >> c; //ici je récupère les trois nombres saisis

    int plusGrand = a; //ici je considère que a est le plus grand au départ

    if (b > plusGrand) { //ici je vérifie si b est plus grand que a
        plusGrand = b; //ici si oui je remplace plusGrand par b
    }

    if (c > plusGrand) { //ici je vérifie si c est plus grand que plusGrand
        plusGrand = c; //ici si oui je remplace plusGrand par c
    }

    cout << "Le plus grand est : " << plusGrand << endl;

    return 0;
}