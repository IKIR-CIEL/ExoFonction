

#include "fctExo.h"
#include <iostream>
using namespace std;

int main()
{
    AfficherMessageAcceuil();
    double diviseur;
    double dividende;
    double quotient = 0;
    int nbMax= 0;
    int nbCoups = 0;
    
    cout << "Veuillez rentrer la dividende :  ";
    cin >> dividende;
    cout << "Veuillez rentrer le diviseur : ";
    cin >> diviseur;

    quotient = Diviser(dividende, diviseur);
    cout << "Le resultat est : " << quotient << endl;

    cout << "Le jeu de devinettes" << endl;
    cout << "Veuillez entrer le nombre maximum a deviner : ";
    cin >> nbMax;

    nbCoups = CalculerNbCoupsDichoto(nbMax);
    cout << "Nombre de coups maximum : " << nbCoups << endl;


    return 0;


}

