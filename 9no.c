#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int number = get_int("Enter a number: ");
    int sum = 0;
    int odd_count = 0;

    while (number != 0)
    {
        int digit = number % 10;
        sum += digit;

        if (digit % 2 != 0)
        {
            odd_count++;
        }

        number /= 10;
    }

    printf("Sum of digits = %i\n", sum);
    printf("Count of odd digits = %i\n", odd_count);

    return 0;
}
