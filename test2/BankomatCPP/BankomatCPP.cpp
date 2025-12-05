#include <iostream>
#include "Bankomat.h"
using namespace std;

int main()
{
    setlocale(LC_ALL, "");

    Bankomat atm(1, 1, 1, 1, 1, 1);  

    cout << "Введите сумму для выдачи: ";
    int amount;
    cin >> amount;

    Banknotes result = atm.Withdraw(amount);

    if (result.n5000 == 0 && result.n2000 == 0 &&
        result.n1000 == 0 && result.n500 == 0 &&
        result.n200 == 0 && result.n100 == 0)
    {
        cout << "Невозможно выдать сумму.\n";
        return 0;
    }

    cout << "Выдано:\n";
    cout << " 5000: " << result.n5000 << "\n";
    cout << " 2000: " << result.n2000 << "\n";
    cout << " 1000: " << result.n1000 << "\n";
    cout << "  500: " << result.n500 << "\n";
    cout << "  200: " << result.n200 << "\n";
    cout << "  100: " << result.n100 << "\n";

    cout << "\nОстаток в банкомате:\n";
    Banknotes left = atm.GetCashState();
    cout << " 5000: " << left.n5000 << "\n";
    cout << " 2000: " << left.n2000 << "\n";
    cout << " 1000: " << left.n1000 << "\n";
    cout << "  500: " << left.n500 << "\n";
    cout << "  200: " << left.n200 << "\n";
    cout << "  100: " << left.n100 << "\n";
}