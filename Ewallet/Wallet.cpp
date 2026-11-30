#include "Wallet.h"

int Wallet::nbWallet = 0;

Wallet::Wallet(string titulaire, double solde, string devise)
    : id(++nbWallet), devise(devise)
{
    this->titulaire = titulaire;
    this->solde = solde;
    if (this->solde < 0) {
        this->solde = 0;
    }
}

bool Wallet::debiter(double montant, double frais)
{
    if (montant <= 0 || montant + frais > this->solde) {
        return false;
    }
    this->solde -= montant + frais;
    return true;
}

bool Wallet::memeDevise(const Wallet& autre) const
{
    return this->devise == autre.devise;
}

double Wallet::deposer(double montant)
{
    if (montant <= 0) {
        cout << "Depot refuse" << endl;
        return this->solde;
    }
    this->solde += montant;
    cout << "Depot reussi pour " << titulaire << " : " << montant << " " << devise << endl;
    return this->solde;
}

double Wallet::retirer(double montant)
{
    if (!debiter(montant, 0)) {
        cout << "Retrait refuse" << endl;
        return this->solde;
    }
    cout << "Retrait reussi pour " << titulaire << " : " << montant << " " << devise << endl;
    return this->solde;
}

void Wallet::afficherNombreWallets()
{
    cout << "Nombre de Wallets : " << nbWallet << endl;
}

void Wallet::consulter() const
{
    cout << "Wallet ID : " << this->id << endl;
    cout << "Titulaire : " << this->titulaire << endl;
    cout << "Votre solde : " << this->solde << " " << this->devise << endl;
}