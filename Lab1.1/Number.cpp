#include "Number.h"
#include <iostream>

using namespace std;

bool Number::SetSecond(int value)
{
    if (value >= 0)
    {
        second = value;
        return true;
    }
    else
    {
        second = 0;
        return false;
    }
}

bool Number::Init(int x, int y)
{
    SetFirst(x);
    return SetSecond(y); // перевірка лише в SetSecond
}

void Number::Display() const
{
    cout << "first = " << first << "    second = " << second << endl;
}

void Number::Read()
{
    int x, y;
    cout << "first = ? "; cin >> x;
    do {
        cout << "second = ? "; cin >> y;
    } while (!Init(x, y));
}

void Number::multiply(int N)
{
    first *= N;
    second *= abs(N); // оскільки за умовою second має бути додатним
}
