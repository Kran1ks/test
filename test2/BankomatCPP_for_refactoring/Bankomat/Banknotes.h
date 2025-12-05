#pragma once

class Banknotes
{
public:
    int n5000;
    int n2000;
    int n1000;
    int n500;
    int n200;
    int n100;

    Banknotes(int b5000 = 0, int b2000 = 0, int b1000 = 0,
        int b500 = 0, int b200 = 0, int b100 = 0);

    void Add(int b5000, int b2000, int b1000,
        int b500, int b200, int b100);

    // Список номиналов в порядке убывания
    static constexpr int Values[6] = { 5000, 2000, 1000, 500, 200, 100 };

    // Доступ по индексу (удобно для циклов)
    int& operator[](int index);
    int  operator[](int index) const;
};