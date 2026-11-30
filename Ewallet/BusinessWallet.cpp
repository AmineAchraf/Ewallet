#include "BusinessWallet.h"

BusinessWallet::BusinessWallet(string titulaire, double solde, string devise,
    string nomEntreprise)
    : StandardWallet(titulaire, solde, devise),
    nomEntreprise(nomEntreprise), nbTransactionsPro(0) {
}

void BusinessWallet::afficherType() const {
    cout << "Type : Business" << endl;
}

double BusinessWallet::calculerFrais(double montant) const {
    return montant * 0.01;
}

bool BusinessWallet::payerFacture(double montant, string fournisseur) {
    if (montant <= 0) {
        cout << "Votre facture refusee : montant invalide" << endl;
        return false;
    }
    if (montant + calculerFrais(montant) > solde) {
        cout << "Votre facture refusee : solde insuffisant" << endl;
        return false;
    }
    if (!payer(montant, fournisseur)) {
        cout << "Votre facture refusee" << endl;
        return false;
    }
    nbTransactionsPro++;
    cout << "Votre facture payee avec succes" << endl;
    return true;
}

void BusinessWallet::afficherInfosPro() const {
    cout << "Entreprise : " << nomEntreprise << endl;
    cout << "Factures payees : " << nbTransactionsPro << endl;
}

void BusinessWallet::consulter() const {
    Wallet::consulter();
    afficherInfosPro();
}
