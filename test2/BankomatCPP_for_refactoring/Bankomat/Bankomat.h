#pragma once
#include "Banknotes.h"

class Bankomat
{
public:
    explicit Bankomat(const Banknotes& initial);
    Bankomat(int b5000, int b2000, int b1000, int b500, int b200, int b100);

    void LoadCash(const Banknotes& pack);
    void LoadCash(int b5000, int b2000, int b1000, int b500, int b200, int b100);


    Banknotes Withdraw(int amount);

    // Получить оставшиеся купюры
    Banknotes GetCashState() const;

private:
    Banknotes storage;


    int TryDispenseSingleDenomination(int& remaining, int denomIndex, Banknotes& temp) const;
};