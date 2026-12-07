#include <iostream>
#include "menu.h"
#include "carre.h"
#include "racine.h"
#include "cube.h"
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
		case 2:
			std::cout << "racine carrée de " << valeur << " = " << racine_carree(valeur) << "\n";
			break;
		case 3:
			std::cout << "cube de " << valeur << " = " << cube(valeur) << "\n";
			break;
			// [conversions]
		default:
			std::cout << "Conversion pas encore disponible\n";
		}
	}
	return 0;
}
