#include <stdio.h>

int main()
{
    int a, b, c, maximum;

    // Input three numbers
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Find maximum using ternary operator
    maximum = (a > b) ? ((a > c) ? a : c)
                      : ((b > c) ? b : c);

    printf("Maximum number = %d\n", maximum);

    // Type casting
    int num = 10;
    float decimal = (float)num;
    char ch = 'A';

    printf("\nTYPE CASTING\n");
    printf("Integer value = %d\n", num);
    printf("Integer to Float = %.2f\n", decimal);
    printf("Character value = %c\n", ch);
    printf("Character ASCII value = %d\n", (int)ch);

    return 0;
}
