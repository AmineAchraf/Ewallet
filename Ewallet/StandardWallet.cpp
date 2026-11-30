#include "StandardWallet.h"

StandardWallet::StandardWallet(string titulaire, double solde, string devise)
    : Wallet(titulaire, solde, devise) {
}

void StandardWallet::afficherType() const {
    cout << "Type : Standard" << endl;
}

double StandardWallet::calculerFrais(double montant) const {
    return montant * 0.02;
}

bool StandardWallet::payer(double montant) {
    double frais = calculerFrais(montant);
    if (!debiter(montant, frais)) {
        cout << "Paiement refuse" << endl;
        return false;
    }
    cout << "Paiement reussi : " << montant << " " << devise
        << " (frais : " << frais << ")" << endl;
    return true;
}

bool StandardWallet::payer(double montant, string beneficiaire) {
    cout << "Paiement pour " << beneficiaire << " -> ";
    return payer(montant);
}

bool StandardWallet::transferer(double montant, Wallet& destination) {
    if (&destination == this) {
        cout << "Transfert refuse : meme portefeuille" << endl;
        return false;
    }
    if (!memeDevise(destination)) {
        cout << "Transfert refuse : devise differente " << endl;
        return false;
    }
    double frais = calculerFrais(montant);
    if (!debiter(montant, frais)) {
        cout << "Transfert refuse : montant invalide ou solde insuffisant" << endl;
        return false;
    }
    cout << "Transfert reussi (frais : " << frais << ") -> ";
    destination.deposer(montant);
    return true;
}