#include <iostream> 
using namespace std;

int main() {
char c = '\x01'; // ici je déclare une variable c de type caractère avec la valeur numérique 1
short int p = 10; //ici je déclare une variable p de type entier et attribue la valeur 10.

// ici je déclare 4 variables de type int pour stocker les résultats des calculs
int x = p + 3;
int y = c + 1;
int z = p + c;
int w = 3 * p + 5 * c;

//ici j'affiche les résultats de mes 4 calculs - chacun sur une nouvelle ligne
cout << "x = " << x << endl;
cout << "y = " << y << endl;
cout << "z = " << z << endl;
cout << "w = " << w << endl;

return 0;
}