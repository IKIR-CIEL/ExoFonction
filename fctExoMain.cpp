

#include "fctExo.h"
#include <iostream>
using namespace std;

int main()
{
    AfficherMessageAcceuil();
    double diviseur;
    double dividende;
    double quotient = 0;

    cout << "Veuillez rentrer la dividende :  ";
    cin >> dividende;
    cout << "Veuillez rentrer le diviseur : ";
    cin >> diviseur;

    quotient = Diviser(dividende, diviseur);
    cout << "Le resultat est : " << quotient << endl;
    return 0;
}

