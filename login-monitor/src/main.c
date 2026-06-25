#include <stdio.h>
#include <stdbool.h>
#include <string.h>

#define MAX_ATTEMPTS 3

int main(void)
{
    const char correct_password[] = "SecurePass";
    char input_password[50];
    int attempt_count = 0;
    bool access_granted = false;
    bool account_locked = false;
    while (!access_granted && !account_locked)
    {
        printf("Enter password (attempt %d of %d): ", attempt_count + 1, MAX_ATTEMPTS);
        scanf("%49s", input_password);
        bool password_match = (strcmp(input_password, correct_password) == 0);
        attempt_count++;
        if (password_match)
        {
            access_granted = true;
            printf("Access Granted . Welcome.\n");

        }
        else if (attempt_count >= MAX_ATTEMPTS)
        {
            account_locked = true;
            printf("Account locked. Too many failed attempts.\n");
        }
        else
        {
            printf("Incorrect password. Try again.\n");
        }




    }
    if (access_granted && !account_locked)
    {
        printf("Login session started successfully.\n");
    }
    else if (!access_granted && account_locked)
    {
        printf("Session terminated due to lockout policy.\n");
    }
    return 0;





}

