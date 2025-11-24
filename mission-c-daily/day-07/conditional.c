#include <stdio.h>
int main()
{
    int age = 15;
    int father = 35;
    if (age < 18)
    {
        printf("You are selected for vote go to next step");
    }
    else if (father < 40)
    {
        printf("You can vote");
    }
    else
    {
        printf("You caannot vote ret next year");
    }
    return 0;
}