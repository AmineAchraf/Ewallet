#pragma once
#include <iostream>
using namespace std;

class Wallet
{
protected:
    const int id;
    string titulaire;
    double solde;
    static int nbWallet;
    const string devise;
public:
    Wallet(string titulaire, double solde, string devise);
    virtual ~Wallet() = default;

    double deposer(double montant);
    double retirer(double montant);
    static void afficherNombreWallets();
    bool memeDevise(const Wallet& autre) const;
    virtual void consulter() const;
    virtual void afficherType() const = 0;
    virtual double calculerFrais(double montant) const = 0;
    bool debiter(double montant, double frais);
};