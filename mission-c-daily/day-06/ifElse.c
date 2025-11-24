#include <stdio.h>
int main()
{
    int time;
    printf("Enter You time:");
    scanf("%d", &time);

    if(time < 12){
        printf("Good Morning Ahsan Habib !");
    }
    else{
        printf("Oops you are late Ahsan, please wake up !");
    }
    return 0;
}