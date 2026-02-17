#include <stdio.h>

#define PR(x) printf("x=%d, *x=%d, &x=%p\n", x, *x, &x)

void task2()
{
    int mas[3] = { 100, 200, 300 };

    int* ptr1;
    int* ptr2;

    ptr1 = mas;
    ptr2 = &mas[2];

    printf("ptr1: %p -> %d\n", ptr1, *ptr1);

    ptr1++;
    printf("ptr1 after ++: %p -> %d\n", ptr1, *ptr1);

    printf("ptr2: %p -> %d\n", ptr2, *ptr2);

    ++ptr2;
    printf("ptr2 after ++: %p\n", ptr2);

    printf("Diff ptr2 - ptr1 = %ld\n", ptr2 - ptr1);

}