 #include <iostream>
#include <vector>
#include "File2.h"
using namespace std;

Voiture::Voiture(string m, string mod, int a, float k) {
    marque = m;
    modele = mod;
    annee = a;
    kilometrage = k;
}
void Voiture::afficher() const {
    cout << "Marque : " << marque
         << " | Modèle : " << modele
         << " | Année : " << annee
         << " | Kilométrage : " << kilometrage << " km" << endl;
}

float Voiture::getKilometrage() const {
    return kilometrage;
}


string Voiture::getMarque() const {
    return marque;
}
int main() {
    vector<Voiture> voitures;
    int choix;

    do {
        cout << "\n=== 🚗 Gestion des voitures ===\n";
        cout << "1. Ajouter des voitures\n";
        cout << "2. Afficher toutes les voitures\n";
        cout << "3. Afficher les voitures avec kilometrage > valeur donnée\n";
        cout << "4. Rechercher une voiture par marque\n";
        cout << "0. Quitter\n";
        cout << "Votre choix : ";
        cin >> choix;

        switch (choix) {
        case 1: {
            int n;
            cout << "Combien de voitures voulez-vous ajouter ? ";
            cin >> n;
            for (int i = 0; i < n; i++) {
                string marque, modele;
                int annee;
                float km;

                cout << "\nVoiture " << i + 1 << " :\n";
                cout << "Marque : ";
                cin >> marque;
                cout << "Modèle : ";
                cin >> modele;
                cout << "Année : ";
                cin >> annee;
                cout << "Kilométrage : ";
                cin >> km;

                voitures.push_back(Voiture(marque, modele, annee, km));
            }
            break;
        }

        case 2: {
            if (voitures.empty())
                cout << "Aucune voiture enregistrée.\n";
            else {
                cout << "\nListe des voitures :\n";
                for (auto &v : voitures)
                    v.afficher();
            }
            break;
        }

        case 3: {
            float limite;
            cout << "Afficher les voitures avec kilometrage > ";
            cin >> limite;

            bool trouve = false;
            for (auto &v : voitures) {
                if (v.getKilometrage() > limite) {
                    v.afficher();
                    trouve = true;
                }
            }
            if (!trouve)
                cout << "Aucune voiture ne dépasse " << limite << " km.\n";
            break;
        }

        case 4: {
            string rech;
            cout << "Entrez la marque à rechercher : ";
            cin >> rech;

            bool trouve = false;
            for (auto &v : voitures) {
                if (v.getMarque() == rech) {
                    v.afficher();
                    trouve = true;
                }
            }
            if (!trouve)
                cout << "Aucune voiture trouvée avec la marque " << rech << ".\n";
            break;
        }

        case 0:
			cout << " Fin du programme. Merci d’avoir utilisé notre système.\n";
            break;

        default:
            cout << "Choix invalide, réessayez.\n";
            break;
        }

    } while (choix != 0);

    return 0;
}
