#include <stdio.h>

// Global variable
int globalValue = 100;

int main()
{
    // Declaring variables
    int age = 18;
    float marks = 89.5;
    char grade = 'A';

    // Declaring a constant
    const float PI = 3.14;

    // Displaying values
    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f\n", PI);

    // Displaying global variable
    printf("Global Value = %d\n", globalValue);

    return 0;
}
