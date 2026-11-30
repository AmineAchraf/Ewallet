#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(string titulaire, double solde, string devise)
    : StandardWallet(titulaire, solde, devise), cashbackCumule(0) {
}

void PremiumWallet::afficherType() const {
    cout << "Type : Premium" << endl;
}

double PremiumWallet::calculerFrais(double montant) const {
    return montant * 0.005;
}

bool PremiumWallet::payer(double montant) {
    if (!StandardWallet::payer(montant)) {
        return false;
    }
    cashbackCumule += montant * 0.01;
    return true;
}

bool PremiumWallet::payer(double montant, string beneficiaire) {
    return StandardWallet::payer(montant, beneficiaire);
}

void PremiumWallet::utiliserCashback() {
    if (cashbackCumule <= 0) {
        cout << "Aucun cashback disponible" << endl;
        return;
    }
    cout << "Utilisation du cashback -> ";
    deposer(cashbackCumule);
    cashbackCumule = 0;
}

void PremiumWallet::afficherCashback() const {
    cout << "Cashback cumule : " << cashbackCumule << " " << devise << endl;
}

void PremiumWallet::consulter() const {
    Wallet::consulter();
    afficherCashback();
}