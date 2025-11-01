#include "Tableau.h"
using namespace std;

Tableau::Tableau(int t) : taille(t)
{
	data = new float[taille];
	for(int i=0; i<taille; i++)
	{
		data[i] = 0;
	}
}

Tableau::~Tableau()
{
	delete[] data;
	data=nullptr;
}

Tableau::Tableau(const Tableau& t)
{
	taille = t.taille;
	data = new float[taille];
	for(int i=0; i<taille; i++)
	{
		data[i] = t.data[i];
	}
}

Tableau Tableau::operator=(const Tableau& t)
{
	if(this != &t)
	{
	if (taille != t.taille)
	{
		delete[] data;
		taille = t.taille;
		data = new float[taille];
	}
	for(int i=0; i<taille; i++)
		data[i] = t.data[i];
	}
	return *this;

}

float & Tableau::operator[](int i)
{
	if(i<0 || i>=taille)
	{
		cout << "Indice invalide" << endl;
		exit(1);
	}
	return data[i];
	
}

void Tableau::remplir(const string & nom)
{
	for(int i=0; i<taille; i++)
	{
		cout << "Entrez la valeur de"<< nom<<"[" << i << "] : ";
		cin >> data[i];
	}

}

void Tableau::afficher(const string & nom)const
{
	for(int i=0; i<taille; i++)
	{
		cout <<nom<< "[" << i << "]=" << data[i] << endl;
	}
}
