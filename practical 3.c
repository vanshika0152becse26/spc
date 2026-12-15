#include <stdio.h>

// Defining constants using macros
#define PI 3.14
#define RADIUS 5

int main()
{
    // Calculate area of circle

    /*
       Comments explain the program.
       They are ignored by the compiler.
    */

    float area;

    area = PI * RADIUS * RADIUS;

    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %d\n", RADIUS);
    printf("Area of Circle = %.2f\n", area);

    return 0;
}
