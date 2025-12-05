#include "Banknotes.h"
#include <iostream>

Banknotes::Banknotes(int b5000, int b2000, int b1000,
    int b500, int b200, int b100)
    : n5000(b5000), n2000(b2000), n1000(b1000),
    n500(b500), n200(b200), n100(b100)
{
}

void Banknotes::Add(int b5000, int b2000, int b1000,
    int b500, int b200, int b100)
{
    n5000 += b5000;
    n2000 += b2000;
    n1000 += b1000;
    n500 += b500;
    n200 += b200;
    n100 += b100;
}

int& Banknotes::operator[](int index)
{
    setlocale(LC_ALL, "");
    switch (index)
    {
    case 0: return n5000;
    case 1: return n2000;
    case 2: return n1000;
    case 3: return n500;
    case 4: return n200;
    case 5: return n100;
    default: throw std::out_of_range("Неверный индекс");
    }
}

int Banknotes::operator[](int index) const
{
    return const_cast<Banknotes*>(this)->operator[](index);
}