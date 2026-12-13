#include <stdio.h>
void swapvalue(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("Inside call by value: %d %d\n", a, b);
}
void swapreference(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int x = 10, y = 20;
    printf("Before swapping: %d %d\n", x, y);
    swapvalue(x, y);
    printf("After call by value: %d %d\n", x, y);
    swapreference(&x, &y);
    printf("After call by reference: %d %d\n", x, y);
    return 0;
}
