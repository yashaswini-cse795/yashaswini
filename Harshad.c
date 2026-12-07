#include <stdio.h>
int main()
{
    int num, temp, sum = 0, digit;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    while (temp > 0)
    {
        digit = temp % 10;
        sum = sum + digit;
        temp = temp / 10;
    }
    if (sum != 0 && num % sum == 0)
        printf("%d is a Harshad number\n", num);
    else
        printf("%d is not a Harshad number\n", num);
    return 0;
}