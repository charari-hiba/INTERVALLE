// INTERVALLE.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Tableau.h"
using namespace std;
#include "TableauBorne.h"

int main()
{
	/*Tableau T1(5);
	T1.remplir("T1");
	T1.afficher("T1");
	Tableau T3(T1);
	T3.afficher("T3");
	Tableau T2(3);
	T2.remplir("T2");
	T2.afficher("T2");
	T1 = T2;
	T1.afficher("T1'");*/
	//T1[0] = 100;
	//T1.afficher("T1''");
	TableauBorne TB1(5, 10, 50);
	TB1.remplir("TB1");
	TB1.afficher("TB1");
	TableauBorne T4(TB1);
	T4.afficher("T4");
	T4 = TB1;
	T4.afficher("T4'");
    float t= T4[0] ;
	cout << "t=" << t << endl;
	T4(1, 54);
	T4.afficher("T4''");
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
