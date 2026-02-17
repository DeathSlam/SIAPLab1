#include <iostream>
using namespace std;

int power(int x, int n)//Функции степени
{
    int p = 1;
    for (int i = 0; i < n; i++)
        p *= x;
    return p;
}

void task1()
{
    int base, Power;
    cout << "Base: ";
    cin >> base;
    cout << "Power: ";
    cin >> Power;
    cout << power(base, Power);
 
}