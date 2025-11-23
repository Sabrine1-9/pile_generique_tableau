// pile_generique.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Stack.h"

int main()
{
	Stack<int>pile(3);
	cout << "pile d'entiers :\n";
	pile.push(10);
	pile.push(20);
	pile.push(30);
	pile.afficher();
	cout << "sommet : " << pile.top() << endl;
	/*pile.pop();
	pile.afficher();*/
	cout << endl;

	Stack<string>pilec(3);
	cout << "pile des chaines (string) :\n";
	pilec.push("aaa");
	pilec.push("bbb");
	pilec.push("ccc");
	pilec.afficher();
	cout << "sommet : " << pilec.top() << endl;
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
