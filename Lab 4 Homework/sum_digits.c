#include <stdio.h>

int sumDigits(int n)
{
    if (n == 0)
    {
        return 0;
    }

    return (n % 10) + sumDigits(n / 10);
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    result = sumDigits(n);

    printf("Sum of digits = %d\n", result);

    return 0;
}