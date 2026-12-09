
#include <iostream>
using namespace std;

int main() {

    int a, b; // Je déclare les deux bornes

    cout << "Donnez a : ";
    cin >> a;

    cout << "Donnez b : ";
    cin >> b;

    // Je commence à a et je continue jusqu'à b inclus
    for(int i = a; i <= b; i++) {
        cout << i << endl; // J'affiche chaque nombre
    }

    return 0;
}
