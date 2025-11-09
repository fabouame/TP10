#include <iostream>
#include <string>
using namespace std;

class Livre {
private:
    string titre;
    double prix;
public:
    Livre() {}
    Livre(const string& t, double p) : titre(t), prix(p) {}

    void saisir() {
        cout << "Titre : ";
        cin.ignore();
        getline(cin, titre);
        cout << "Prix : ";
        cin >> prix;
    }

    void afficher() const {
        cout << "Titre : " << titre << ", Prix : " << prix << " €" << endl;
    }
};

int main() {
    int n;
    cout << "Combien de livres voulez-vous créer ? ";
    cin >> n;

    Livre* tab = new Livre[n];

    for (int i = 0; i < n; ++i) {
        cout << "\nLivre " << i + 1 << " :" << endl;
        tab[i].saisir();
    }

    cout << "\n--- Liste des livres ---" << endl;
    for (int i = 0; i < n; ++i) {
        tab[i].afficher();
    }

    delete[] tab;

    return 0;
}
