#include <stdio.h>

int main()
{
    float u, a, t, v, s;
    float b, c, h, p;

    // Input values for first two equations
    printf("Enter initial velocity (u): ");
    scanf("%f", &u);

    printf("Enter acceleration (a): ");
    scanf("%f", &a);

    printf("Enter time (t): ");
    scanf("%f", &t);

    // Equation 1: v = u + at
    v = u + a * t;

    // Equation 2: s = ut + 1/2 at^2
    s = u * t + 0.5 * a * t * t;

    printf("\nEquation 1: v = %.2f\n", v);
    printf("Equation 2: s = %.2f\n", s);

    // Input values for third equation
    printf("\nEnter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    // Equation 3: t = 2a + b + 9c
    t = 2 * a + b + 9 * c;

    printf("Equation 3: t = %.2f\n", t);

    // Input values for fourth equation
    printf("\nEnter b and p: ");
    scanf("%f %f", &b, &p);

    // Equation 4: h = b^2 + p^2
    h = b * b + p * p;

    printf("Equation 4: h = %.2f\n", h);

    return 0;
}
