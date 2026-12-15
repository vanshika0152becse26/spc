
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[100];
    int choice;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    do
    {
        printf("\n--- STRING FUNCTIONS MENU ---");
        printf("\n1. Find Length");
        printf("\n2. Concatenate Strings");
        printf("\n3. Copy String");
        printf("\n4. Compare Strings");
        printf("\n5. Reverse String");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Length = %lu", strlen(str1));
                break;

            case 2:
                strcpy(str3, str1);
                strcat(str3, str2);
                printf("Concatenated String = %s", str3);
                break;

            case 3:
                strcpy(str3, str1);
                printf("Copied String = %s", str3);
                break;

            case 4:
                if(strcmp(str1, str2) == 0)
                    printf("Both strings are equal");
                else
                    printf("Both strings are not equal");
                break;

            case 5:
                strcpy(str3, str1);
                strrev(str3);
                printf("Reversed String = %s", str3);
                break;

            case 6:
                printf("Exiting Program...");
                break;

            default:
                printf("Invalid Choice!");
        }

    } while(choice != 6);

    return 0;
}
