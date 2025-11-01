#pragma once
#include "Tableau.h"

class TableauBorne :
    public Tableau
{
 private:
    float borneInf;
	float borneSup;
 public:
    TableauBorne(int , float , float );
    const float & operator[](int i)const;
    float & operator()(int ,float );
};

