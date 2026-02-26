#include <iostream>
#include "Number.h"

using namespace std;

Number makeNumber(int x, int y)
{
    Number nn;
    if (!nn.Init(x, y))
        cout << "wrong argument to Init (second)" << endl;
    return nn;
}

int main()
{
    Number n;
    n.Init(10, 5);
    n.Display();
    n.multiply(5);
    n.Display();

    Number k;
    k.Read();
    k.Display();
    k.multiply(2);
    k.Display();

    int a, b;
    cout << "first = ? "; cin >> a;
    cout << "second = ? "; cin >> b;
    Number i = makeNumber(a, b);
    i.Display();

    return 0;
}
