#include <iostream>
#include <string>
using namespace std;

class Personne {
private:
    string nom;
    int age;
public:
    Personne(const string& n, int a) : nom(n), age(a) {}
    void afficher() const {
        cout << "Nom : " << nom << ", Âge : " << age << " ans" << endl;
    }
};

int main() {
    Personne* p = new Personne("Chaima", 25);

    cout << "Informations de la personne :" << endl;
    p->afficher();

    delete p;

    return 0;
}
