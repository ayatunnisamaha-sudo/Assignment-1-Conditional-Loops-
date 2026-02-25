#include <cs50.h>
#include <stdio.h>

int main(void)
{
    float hours;
    float total = 0;
    int below_two = 0;

    for (int i = 1; i <= 7; i++)
    {
        hours = get_float("Enter study hours for day %i: ", i);
        total += hours;

        if (hours < 2)
        {
            below_two++;
        }
    }

    float average = total / 7;

    printf("Total hours = %.2f\n", total);
    printf("Average hours = %.2f\n", average);
    printf("Days below 2 hours = %i\n", below_two);

    return 0;
}
