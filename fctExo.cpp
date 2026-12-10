#include <iostream>
#include "fctExo.h"
#include <cmath>
using namespace std;

void AfficherMessageAcceuil()
{
	cout << "Bonjour et bienvenue dans notre TP de fonctions !" << endl;
}
double Diviser(double dividende, double diviseur)
{
	return dividende / diviseur;
}

int CalculerNbCoupsDichoto(int nbMax)
{
    int nbCoups = 0;
    int capacite = 1;
    while (capacite < nbMax)
    {
        capacite = capacite * 2;
        nbCoups += 1;
    }
    return nbCoups;
}

int CalculerNbCoupsLog(int nbMax)
{
    return (int)ceil(log2(nbMax));
}