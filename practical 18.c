#include <stdio.h>

void displayNumbers(int start, int end)
{
    int i;

    printf("Numbers between intervals are:\n");

    for (i = start; i <= end; i++)
    {
        printf("%d ", i);
    }
}

int main()
{
    int start, end;

    printf("Enter starting interval: ");
    scanf("%d", &start);

    printf("Enter ending interval: ");
    scanf("%d", &end);

    displayNumbers(start, end);

    return 0;
}
