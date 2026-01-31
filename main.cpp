#include <iostream>
#include "pankkitili.h"
#include "luottotili.h"

using namespace std;

int main()
{
    cout << "Hello World!" << endl;

    Pankkitili pt1;("Antti");
    Pankkitili pt2("Pena");
    pt2.deposit(100);
    pt2.withdraw(50);
    pt1.deposit(500);
    pt1.withdraw(200);
    double luettusaldo = pt2.getBalance();
    cout << "Pena luettu saldo: " << luettusaldo << endl;
    cout << "Pentti luettu saldo: " << luettusaldo << endl;

    return 0;
}
