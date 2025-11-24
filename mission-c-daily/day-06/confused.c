#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter your first number :");
    scanf("%d", &a);
    printf("Enter your second number :");
    scanf("%d", &b);
    printf("calculating...%d %d\n", a, b);

    if (a > b)
    {
        printf("The larger number a is : %d", a);
    }
    else if (a < b)
    {
        printf("The larger number b is : %d", b);
    }
    else
    {
        printf("a and b are equal numbers");
    }

    return 0;
}