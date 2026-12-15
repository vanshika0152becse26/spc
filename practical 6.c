#include <stdio.h>

int main()
{
    int a = 20, b = 10;
    float x = 15.5;
    char ch = 'A';
    double d = 25.6789;

    short int s = 5;
    long int l = 100000;
    unsigned int u = 50;

    // Display sizes of data types
    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of char = %zu byte\n", sizeof(char));
    printf("Size of double = %zu bytes\n", sizeof(double));

    // Display sizes of modified data types
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));

    // Arithmetic operations
    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    return 0;
}
