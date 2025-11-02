#pragma once
#include<iostream>
using namespace std;
class Tableau
{
protected:
	int taille;
	float* tableau;
public:
	Tableau(int);
	~Tableau();
	Tableau( const Tableau & autre);
	Tableau& operator=(const Tableau& autre);
	float& operator[](int indice);
	void afficher() const;

};

