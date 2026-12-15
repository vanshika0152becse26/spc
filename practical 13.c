#include <stdio.h>

int main()
{
    int num, temp, digit;
    int count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    if (temp == 0)
    {
        count = 1;
    }

    while (temp != 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp = temp / 10;
    }

    printf("Total digits = %d\n", count);
    printf("Reverse of number = %d", reverse);

    return 0;
}
