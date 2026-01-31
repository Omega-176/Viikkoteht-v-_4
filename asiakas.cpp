#include "asiakas.h"
#include <iostream>

using namespace std;

Asiakas::Asiakas()
{
    cout << "Asiakas default constructor" << endl;
}

Asiakas::Asiakas(string name, double lr) : kayttotili(name), luottotili(name, lr)
{
    cout << "Asiakas parametriconstructor" << endl;
    nimi = name;
}

bool Asiakas::tiliSiirto(double sum, Asiakas& kohde)
{
    if (sum <= 0)
        return false;

    if (!this->nosto(sum))
        return false;

    if (!kohde.talletus(sum))
    {
        this->talletus(sum);
        return false;
    }
    return true;
}

string Asiakas::getNimi()
{
    return nimi;
}

void Asiakas::showSaldo()
{
    cout << "Kayttotilin saldo: " << kayttotili.getBalance() << endl;
    cout << "Luottotilin saldo: " << luottotili.getBalance() << endl;
}

bool Asiakas::talletus(double sum)
{
    kayttotili.deposit(sum);
}

bool Asiakas::nosto(double sum)
{
    kayttotili.withdraw(sum);
}

bool Asiakas::luotonMaksu(double sum)
{
    luottotili.deposit(sum);
}

bool Asiakas::luotonNosto(double sum)
{
    luottotili.withdraw(sum);
}
