
#include <iostream>
using namespace std;

int main() {

    int a, b, n; // Je déclare les deux bornes et le nombre à tester

    cout << "Donnez a : ";
    cin >> a;

    cout << "Donnez b : ";
    cin >> b;

    cout << "Donnez un entier : ";
    cin >> n;

    // Je vérifie si le nombre est compris entre a et b
    if(n >= a && n <= b) {
        cout << "GAGNE";
    }
    else {
        cout << "PERDU";
    }

    return 0;
}
