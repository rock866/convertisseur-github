#include <iostream>
#include "menu.h"
#include "carre.h"
// [includes]
int main()
{
 int choix;
 while ((choix = menu()) != 0)
 {
 if (choix < 1 || choix > 3)
 {
 std::cout << "Choix invalide\n";
 continue;
 }
 double valeur;
 std::cout << "Nombre : ";
 if (!(std::cin >> valeur))
 break;
 switch (choix)
 {
case 1:
 std::cout << "carré de " << valeur << " = " << carre(valeur) << "\n";
 break;
 // [conversions]
default:
 std::cout << "Conversion pas encore disponible\n";
 }
 }
 return 0;
}
