#include <stdio.h>

int main()
{
    int a[100], n, i, j, k;
    int found;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements are: ");

    for (i = 0; i < n; i++)
    {
        found = 0;

        for (k = 0; k < i; k++)
        {
            if (a[i] == a[k])
            {
                found = 1;
                break;
            }
        }

        if (found == 1)
            continue;

        for (j = i + 1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                printf("%d ", a[i]);
                break;
            }
        }
    }

    return 0;
}
