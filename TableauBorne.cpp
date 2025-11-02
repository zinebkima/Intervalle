#include "TableauBorne.h"

TableauBorne::TableauBorne(int t, float min, float max):Tableau(t), borneMin(min), borneMax(max)
{

}

float TableauBorne::operator[](int indice) const
{
	if (indice < 0 || indice >= taille) {
		cout << "Indice n'existe pas !" << endl;
		exit(1);
	}
	return tableau[indice];
}

void TableauBorne::operator()(int indice, float val)
{
	if (indice < 0 || indice >= taille) {
		cout << "Indice n'existe pas !" << endl;
		exit(1);
	}
	if (val< borneMin || val > borneMax) {
		cout << "valeur non valide " << endl;
		exit(1);
	}
	tableau[indice] = val;
		
}

void TableauBorne::afficher() const
{
	Tableau::afficher();
}
