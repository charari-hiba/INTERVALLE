#include "TableauBorne.h"
#include"Tableau.h"	

TableauBorne::TableauBorne(int t, float inf, float sup) : Tableau(t), borneInf(inf), borneSup(sup)
{

}

const float & TableauBorne::operator[](int i) const
{
	if (i < 0 || i >= taille)
	{
		cout << "Indice invalide" << endl;
		exit(1);
	}
	return data[i];
	//Tableau::operator[](i);
	
}

float& TableauBorne::operator()(int i, float val)
{
	if((i<0 || i>=taille ) || (val<borneInf || val>borneSup))
	{
		cout << "Indice ou valeur invalide" << endl;
		exit(1);
	}
	data[i] = val;
	return data[i];
}

