#pragma once
#include <iostream>
using namespace std;

class Tableau
{
private:
	float & operator[](int i);
protected:
	int taille;
	float * data;
public:
		Tableau(int t);
		~Tableau();
		Tableau(const Tableau&);	
		Tableau operator=(const Tableau & );
		void remplir(const string & );
		void afficher(const string &)const;
};

