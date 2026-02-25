#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int user = get_int("Enter user type (1 = admin, 2 = teacher, 3 = student): ");
    int password = get_int("Enter password: ");

    if (user == 1)
    {
        if (password == 1234)
        {
            printf("Welcome Admin Panel\n");
        }
        else
        {
            printf("Invalid password\n");
        }
    }
    else if (user == 2)
    {
        if (password == 2222)
        {
            printf("Welcome Teacher Panel\n");
        }
        else
        {
            printf("Invalid password\n");
        }
    }
    else if (user == 3)
    {
        if (password == 3333)
        {
            printf("Welcome Student Panel\n");
        }
        else
        {
            printf("Invalid password\n");
        }
    }
    else
    {
        printf("Invalid user type\n");
    }

    return 0;
}
