#include <stdio.h>
int main()
{
    int a;
    printf("Enter the number :");
    scanf("%d", &a);
    int i = 0;
    while (i <= a)
    {
        printf("The number is now : %d\n", i);
        i++;
    }

    return 0;
}