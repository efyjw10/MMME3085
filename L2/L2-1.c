#include <math.h>
#include <stdio.h>


int main()
{
    double radius;
    double volume;
    double surfaceArea;
    
    radius = 5.5;

    volume = 4 * radius * radius * radius * M_PI / 3;
    surfaceArea = 4 * M_PI  * radius * radius;

    printf("The volume of a sphere with radius %f is %f.\n", radius, volume);
    printf("The surface area of a sphere with radius %f is %f.\n", radius, surfaceArea);
    
}