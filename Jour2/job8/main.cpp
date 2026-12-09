#include <iostream>
using namespace std;

int main() {

    int a, b;
    int i;

    cout << "Donnez a : ";
    cin >> a;

    cout << "Donnez b : ";
    cin >> b;

    i = a; // Je commence le compteur à a.

    // Je répète tant que i est inférieur ou égal à b
    while(i <= b) {
        cout << i << endl;
        i++;
    }

    return 0;
}
