#include <iostream>
using namespace std;

int main() {

    int n; //ici on déclare le nombre limite

    cout << "Donnez un nombre : ";
    cin >> n; //ici on récupère le nombre saisi

    // ici je parcours les nombres de 0 jusqu'à n
    for(int i = 0; i <= n; i++) {

        // ici on vérifie si i est divisible par 3 - 5
        if(i % 3 == 0 || i % 5 == 0) {
            cout << i << " est un multiple de 3 ou de 5" << endl;
        }
    }

    return 0;
}