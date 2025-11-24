#include <stdio.h>
#include <math.h>
int main()
{
    double a, b, c, s, area ;

    printf("Enter the First side of Triange: ");
    scanf("%lf", &a);
    printf("Enter the Second side of Triange: ");
    scanf("%lf", &b);
    printf("Enter the Third side of Triange: ");
    scanf("%lf", &c);
    s = (a + b + c) / 2;
    area = sqrt(s* (s - a)*(s - b)*(s - c));
    

    printf("The Required Area of Triange is : %.2lf Sq. Unit", area);
    return 0;
}