#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int total = get_int("Enter total classes: ");
    int attended = get_int("Enter attended classes: ");

    float percentage = ((float) attended / total) * 100;

    if (percentage >= 75)
    {
        printf("Allowed to sit in exam\n");
    }
    else
    {
        printf("Not allowed\n");

        int required = (0.75 * total) - attended;

        if (required < 0)
        {
            required = 0;
        }

        printf("You needed to attend %i more classes to reach 75%%\n", required);
    }
}
