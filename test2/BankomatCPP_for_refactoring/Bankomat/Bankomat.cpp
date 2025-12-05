#include "Bankomat.h"
#include <iostream>

Bankomat::Bankomat(const Banknotes& initial)
    : storage(initial)
{
}

Bankomat::Bankomat(int b5000, int b2000, int b1000,
    int b500, int b200, int b100)
    : storage(b5000, b2000, b1000, b500, b200, b100)
{
}

void Bankomat::LoadCash(const Banknotes& pack)
{
    storage.Add(pack.n5000, pack.n2000, pack.n1000, pack.n500, pack.n200, pack.n100);
}

void Bankomat::LoadCash(int b5000, int b2000, int b1000,
    int b500, int b200, int b100)
{
    storage.Add(b5000, b2000, b1000, b500, b200, b100);
}

Banknotes Bankomat::GetCashState() const
{
    return storage;
}

int Bankomat::TryDispenseSingleDenomination(int& remaining, int denomIndex, Banknotes& temp) const
{
    int denom = Banknotes::Values[denomIndex];
    int need = remaining / denom;
    int available = temp[denomIndex];

    int toGive = std::min(need, available);

    remaining -= toGive * denom;
    temp[denomIndex] -= toGive;

    return toGive;
}

Banknotes Bankomat::Withdraw(int amount)
{
    if (amount % 100 != 0)
        return Banknotes(); 

    Banknotes temp = storage;
    Banknotes dispensed;

    int remaining = amount;

    for (int i = 0; i < 6; i++)
    {
        dispensed[i] = TryDispenseSingleDenomination(remaining, i, temp);
    }

    if (remaining == 0)
    {
        storage = temp;
        return dispensed;
    }

 
    return Banknotes();
}
