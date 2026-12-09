
#include <iostream>

int main() {
    int n;
    std::cin >> n;

    switch(n) // ici le switch permet de choisir les instructions (n)
    {
        case 0 :
            std::cout << "\n\n"; //ici sans break, le programme continue vers case 1 puis case 2

        case 1 :
        case 2 :
            std::cout << "Petit\n";
            break; //ici le break arrête le switch

        case 3 :
        case 4 :
        case 5 :
            std::cout << "Moyen\n"; // ici sans break le programme continue dans default

        default :
            std::cout << "Grand\n"; //ici s'exécute si aucun case ne correspond ou si le programme continue sans break
    }

    return 0;
}

/*
    n = 0  : Petit (avec 2 retours à la ligne avant)
    n = 1  : Petit
    n = 4  : Moyen puis Grand
    n = 10 : Grand
    n = -5 : Grand
L'absence de break provoque la continuation de l'exécution vers les instructions suivantes */