#pragma once
#include "Tableau.h"
class TableauBorne : public Tableau
{ private:
	float borneMin;
	float borneMax;
public:
	TableauBorne(int, float, float);
	float operator[](int indice) const;
	void operator()(int indice,float val);
	void afficher() const;
};

