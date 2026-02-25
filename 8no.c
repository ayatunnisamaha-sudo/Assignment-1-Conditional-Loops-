#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int booked = 0;
    int input;

    for (int i = 1; i <= 40; i++)
    {
        input = get_int("Seat %i (1 = booked, 0 = empty): ", i);

        if (input == 1)
        {
            booked++;
        }

        if (booked == 40)
        {
            break;
        }
    }

    printf("Total booked seats = %i\n", booked);
    printf("Total empty seats = %i\n", 40 - booked);

    return 0;
}
