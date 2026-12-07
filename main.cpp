#include <iostream>
#include "menu.h"
#include "cube.h"
// [includes]
int main()
{
    int choix;
    while ((choix = menu()) != 0){
        if (choix < 1 || choix > 3){
            std::cout << "Choix invalide\n";
            continue;
        }

        double valeur;
        std::cout << "Nombre : ";
        if (!(std::cin >> valeur))
            break;

        switch (choix){
        // [conversions]
        case 3:
            std::cout << "cube de " << valeur << " = " << cube(valeur) << "\n";
            break;
        default:
            std::cout << "Conversion pas encore disponible\n";
        }
    }
    return 0;
}
