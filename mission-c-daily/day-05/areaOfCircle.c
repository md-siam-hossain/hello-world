#include <stdio.h>
#include <math.h>

int main()
{
    float radius, PI, area;

    printf("Enter Radius in Meter: ");
    scanf("%f", &radius);
    PI = 3.1416;
    area = PI * radius * radius;
    printf("Area of the circle is: %f\n Sq. Meter", area);
}