#include <iostream>
using namespace std;

void obmen1(int a, int b);
void obmen2(int* a, int* b);
void obmen3(int& a, int& b);

void task3()
{
    int a = 2;
    int b = 5;

    cout << "Before: a=" << a << " b=" << b << endl;

    obmen1(a, b);
    cout << "After obmen1: a=" << a << " b=" << b << endl;

    obmen2(&a, &b);
    cout << "After obmen2: a=" << a << " b=" << b << endl;

    obmen3(a, b);
    cout << "After obmen3: a=" << a << " b=" << b << endl;

}

void obmen1(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
}

void obmen2(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void obmen3(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}