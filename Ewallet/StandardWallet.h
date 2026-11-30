#pragma once
#include "Wallet.h"

class StandardWallet : public Wallet {
public:
    StandardWallet(string titulaire, double solde, string devise);
    void afficherType() const override;
    double calculerFrais(double montant) const override;
    virtual bool payer(double montant);
    bool payer(double montant, string beneficiaire);
    bool transferer(double montant, Wallet& destination);
};
