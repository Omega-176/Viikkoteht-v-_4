#include "luottotili.h"
#include <iostream>
using namespace std;

Luottotili::Luottotili()
{
    cout << "Luottotili defaultconstructor" << endl;
}

Luottotili::Luottotili(string om, double lr)
{
    cout << "Luottotili parametriconstructor" << endl;
    luottoraja = lr;
}

bool Luottotili::deposit (double sum)
{
    cout << "Luottotili debtpayment" << endl;
    cout << "Saldo before: " << saldo << endl;
    cout << "Saldo after: " << sum + saldo << endl;
    if ((sum < 0) || (sum + saldo > 9)) return false;
    saldo += sum;
    return true;
}

bool Luottotili::withdraw (double sum)
{
    cout << "Luottotili debtwithdraw" << endl;
    cout << "Luottoraja: " << luottoraja << endl;
    cout << "Saldo before: " << saldo << endl;
    cout << "Saldo after: " << saldo - sum << endl;
    if ((sum < 0) || (std::abs(saldo) + sum) > luottoraja) return false;
    saldo -= sum;
    return true;
}
