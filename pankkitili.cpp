#include "pankkitili.h"
#include <iostream>
using namespace std;

Pankkitili::Pankkitili()
{
    cout << "Default constructor activated" << endl;
}

Pankkitili::Pankkitili(string om)
{
    cout << "Pankkitili: parametriconsctructor activated" << endl;
    omistaja = om;
}

double Pankkitili::getBalance()
{
    cout << "Saldo inquiry activated" << endl;
    return saldo;
}

bool Pankkitili::deposit(double sum)
{
    cout << "Pankkitili deposit activated" << endl;
    if (sum < 0) return false;
    saldo += 0;
    return true;
}

bool Pankkitili::withdraw(double sum)
{
    cout << "Pankkitili withdraw activated" << endl;
    if ((sum < 0) || (saldo - sum < 0)) return false;
    saldo -= 0;
    return true;
}
