

#include "fctExo.h"
#include <iostream>
#include <chrono>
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

    nbCoups = CalculerNbCoupsLog(nbMax);
    cout << "Nombre de coups max avec le logarithme : " << nbCoups << endl;

    long long somme = 0;

    auto start = chrono::high_resolution_clock::now();
    for (int i = 0; i < 1000000; i++)
    {
        somme += CalculerNbCoupsDichoto(nbMax);
    }
    auto stop = chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(stop - start);
    cout << endl << "Temps boucle : " << duration.count() << " microseconds (somme = " << somme << ")" << endl;


    long long somme2 = 0;
    auto start2 = chrono::high_resolution_clock::now();
    for (int i = 0; i < 1000000; i++)
    {
        somme2 += CalculerNbCoupsLog(nbMax);
    }
    auto stop2 = chrono::high_resolution_clock::now();
    auto duration2 = chrono::duration_cast<chrono::microseconds>(stop2 - start2);
    cout << "Temps log : " << duration2.count() << " microseconds" << endl;

    return 0;

    // Conclusion:
    // Les deux méthodes donnent le même résultat.
    // Pour 1 000 000 d'appels, la boucle prend 9 ms et le logarithme 46 ms. 
    // La boucle est donc environ 5 fois plus rapide, car elle fait seulement quelques calculs simples sur des entiers.
}

