#include <stdio.h>

int reverseno(int n)
{
    int rev = 0;

    while (n > 0)
    {
        int digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    return rev;
}

int main(void)
{
    int n;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    int reversed = reverseno(n);
    printf("Reverse = %d\n", reversed);

    if (n >= 0 && reversed == n)
    {
        printf("%d is a palindrome\n", n);
    }
    else
    {
        printf("%d is not a palindrome\n", n);
    }

    return 0;
}