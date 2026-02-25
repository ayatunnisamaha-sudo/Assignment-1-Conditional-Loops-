#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int pin;
    int attempts = 0;

    while (attempts < 3)
    {
        pin = get_int("Enter PIN: ");

        if (pin == 5555)
        {
            printf("Access Granted\n");
            return 0;
        }

        attempts++;
    }

    printf("Account Locked\n");

    return 0;
}
