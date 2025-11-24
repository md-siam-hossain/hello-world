#include <stdio.h>
float area_of_circle(float);
float area_of_circle(float r)
{
    return 3.14 * r * r;
}
int main()
{
    float r;
    printf("Enter the radius of the circle: ");
    scanf("%f", &r);
    printf("The area of the circle is %.2f", area_of_circle(r));

    return 0;
}