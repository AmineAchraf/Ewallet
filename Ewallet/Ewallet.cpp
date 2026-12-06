
#include "StandardWallet.h"
#include "PremiumWallet.h"
#include "BusinessWallet.h"
#include "PremiumBusinessWallet.h"

int main() {
    StandardWallet standard("Ali", 1500, "MAD");
    PremiumWallet premium("Sara", 2000, "MAD");
    BusinessWallet* business = new BusinessWallet("Karim", 9000, "MAD", "Karim SARL");
    PremiumBusinessWallet* pb = new PremiumBusinessWallet("Salma", 8000, "MAD", "Salma Tech");

    standard.deposer(1500);
    standard.retirer(200);
    standard.payer(100);
    standard.transferer(200, premium);
    standard.transferer(50, *pb);        

    premium.payer(300, "Marjane");
    premium.utiliserCashback();

    business->payerFacture(1000, "Maroc Telecom");
    pb->payerFacture(2000, "Amazon");

    Wallet* liste[4] = { &standard, &premium, business, pb };
    for (int i = 0; i < 4; i++) {
        cout << endl;
        liste[i]->afficherType();
        liste[i]->consulter();
    }

    Wallet::afficherNombreWallets();
    delete business;
    delete pb;
    return 0;
}

