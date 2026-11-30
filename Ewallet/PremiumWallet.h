#pragma once
#include "StandardWallet.h"

// virtual : une seule copie des donnees dans PremiumBusinessWallet
class PremiumWallet : virtual public StandardWallet {
protected:
    double cashbackCumule;
    void afficherCashback() const;

public:
    PremiumWallet(string titulaire, double solde, string devise);

    void afficherType() const override;
    double calculerFrais(double montant) const override;
    void consulter() const override;

    bool payer(double montant) override;
    bool payer(double montant, string beneficiaire);
    void utiliserCashback();
};
