#include <stdio.h>
int main()
{
    int a, b, temp;
    int *p, *q;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    p = &a;
    q = &b;
    printf("Before swapping: %d %d\n", a, b);
    temp = *p;
    *p = *q;
    *q = temp;
    printf("After swapping: %d %d\n", a, b);
    return 0;
}
