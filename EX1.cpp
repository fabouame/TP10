#include <iostream>
using namespace std;

int main() {
    int taille;

    cout << "Entrez la taille du tableau : ";
    cin >> taille;

    int* tableau = new int[taille];

    cout << "Saisissez les valeurs du tableau :" << endl;
    for (int i = 0; i < taille; ++i) {
        cout << "Élément " << i + 1 << " : ";
        cin >> tableau[i];
    }

    cout << "\nLes valeurs saisies sont :" << endl;
    for (int i = 0; i < taille; ++i) {
        cout << tableau[i] << " ";
    }
    cout << endl;

    delete[] tableau;

    return 0;
}
