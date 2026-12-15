#include <stdio.h>

int main()
{
 int num, original, temp, digit;
 int sum = 0;

 printf("Enter a number: ");
 scanf("%d", &num);

 original = num;
 temp = num;

 for (; temp > 0; temp = temp / 10)
 {
 digit = temp % 10;
 sum = sum + (digit * digit * digit);
 }

 if (sum == original)
 {
 printf("%d is an Armstrong number.", original);
 }
 else
 {
 printf("%d is not an Armstrong number.", original);
 }

 return 0;
}
