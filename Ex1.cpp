#include <iostream>
#include <string>
using namespace std;

class CompteBancaire {
private:
    string titulaire;
    double solde;

public:
    CompteBancaire();
    CompteBancaire(const string &nom, double s);
    CompteBancaire(const CompteBancaire &autre);
    void afficher() const;
    ~CompteBancaire();
};

CompteBancaire::CompteBancaire() {
    titulaire = "Inconnu";
    solde = 0.0;
    cout << "Constructeur par défaut appelé pour " << titulaire << endl;
}

CompteBancaire::CompteBancaire(const string &nom, double s) {
    titulaire = nom;
    solde = s;
    cout << "Constructeur paramétré appelé pour " << titulaire << endl;
}

CompteBancaire::CompteBancaire(const CompteBancaire &autre) {
    titulaire = autre.titulaire;
    solde = autre.solde;
    cout << "Constructeur de copie appelé pour " << titulaire << endl;
}

void CompteBancaire::afficher() const {
    cout << "Titulaire : " << titulaire << ", Solde : " << solde << " €" << endl;
}

CompteBancaire::~CompteBancaire() {
    cout << "Destructeur appelé pour " << titulaire << endl;
}

int main() {
    CompteBancaire compte1;
    CompteBancaire compte2("Alice", 1500.0);
    CompteBancaire compte3 = compte2;

    compte1.afficher();
    compte2.afficher();
    compte3.afficher();

    return 0;
}
