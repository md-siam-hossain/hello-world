#include <stdio.h>
int main()
{
    int a;
    printf("Enter the number :");
    scanf("%d", &a);
    int i = 0;
    do
    {
        printf("The number is now : %d\n", i);
        i++;
    } while (i <= a);

    return 0;
}