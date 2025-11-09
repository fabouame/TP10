#include <iostream>
#include <string>
using namespace std;

class Contact {
private:
    string nom;
    string telephone;
    string email;

public:
    Contact(const string& n, const string& t, const string& e)
        : nom(n), telephone(t), email(e) {}

    string getNom() const { return nom; }

    void afficher() const {
        cout << "Nom : " << nom
             << ", Téléphone : " << telephone
             << ", Email : " << email << endl;
    }
};

void supprimerContact(Contact**& carnet, int& taille, const string& nom) {
    int index = -1;
    for (int i = 0; i < taille; ++i) {
        if (carnet[i]->getNom() == nom) {
            index = i;
            break;
        }
    }
    if (index == -1) {
        cout << "Contact non trouvé." << endl;
        return;
    }
    delete carnet[index];
    for (int i = index; i < taille - 1; ++i) {
        carnet[i] = carnet[i + 1];
    }
    taille--;
    cout << "Contact supprimé avec succès." << endl;
}

int main() {
    int n;
    cout << "Combien de contacts voulez-vous ajouter ? ";
    cin >> n;

    Contact** carnet = new Contact*[n];
    int taille = 0;

    for (int i = 0; i < n; ++i) {
        string nom, tel, email;
        cout << "\n--- Contact " << i + 1 << " ---" << endl;
        cout << "Nom : ";
        cin.ignore();
        getline(cin, nom);
        cout << "Téléphone : ";
        getline(cin, tel);
        cout << "Email : ";
        getline(cin, email);
        carnet[taille++] = new Contact(nom, tel, email);
    }

    cout << "\n--- Carnet complet ---" << endl;
    for (int i = 0; i < taille; ++i) {
        carnet[i]->afficher();
    }

    string nomSup;
    cout << "\nEntrez le nom du contact à supprimer : ";
    getline(cin, nomSup);

    supprimerContact(carnet, taille, nomSup);

    cout << "\n--- Carnet après suppression ---" << endl;
    for (int i = 0; i < taille; ++i) {
        carnet[i]->afficher();
    }

    for (int i = 0; i < taille; ++i) {
        delete carnet[i];
    }
    delete[] carnet;

    cout << "\nMémoire libérée. Fin du programme." << endl;
    return 0;
}
