#include "Tableau.h"

Tableau::Tableau(int t)
{
	taille = t;
	tableau = new float[taille];
	for ( int i = 0; i < taille; i++) {
		tableau[i] = 0;
	}
}

Tableau::~Tableau()
{
	delete[]tableau;
}

Tableau::Tableau(const Tableau& autre)
{
	taille = autre.taille;
	tableau = new float[taille];
	for (int i = 0; i < taille; i++) {
		tableau[i] = autre.tableau[i];
	}
}

Tableau& Tableau::operator=(const Tableau& autre)
{
	if (this != &autre) {
		delete[] tableau;
		taille = autre.taille;

		tableau = new float[taille];
		for (int i = 0; i < taille; i++) {
			tableau[i] = autre.tableau[i];
		}
	}
	return *this;
}

float& Tableau::operator[](int indice)
{
	if (indice < 0 || indice >= taille) {
		cout << "Indice n'existe pas !" << endl;
		exit(1);
	}
	 return tableau[indice];
}

void Tableau::afficher() const
{
		for (int i = 0; i < taille; i++)
			cout << tableau[i] << " ";
		cout << endl;
	
}
