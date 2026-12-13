#include <stdio.h>
union data
{
    int number;
    float marks;
    char grade;
};
int main()
{
    union data d;
    d.number = 100;
    printf("Integer Value = %d\n", d.number);
    d.marks = 85.5;
    printf("Float Value = %.1f\n", d.marks);
    d.grade = 'A';
    printf("Character Value = %c\n", d.grade);
    return 0;
}
