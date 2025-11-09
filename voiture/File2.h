#ifndef FILE2_H
#define FILE2_H

#include <string>
#include <iostream>
using namespace std;

class Voiture {
private:
    string marque;
    string modele;
    int annee;
    float kilometrage;

public:

	Voiture(string m, string mod, int a, float k);


    void afficher() const;
    float getKilometrage() const;
    string getMarque() const;
};

#endif
