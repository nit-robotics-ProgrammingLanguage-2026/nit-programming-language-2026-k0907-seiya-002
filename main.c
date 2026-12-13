#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[100];

    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        str[strcspn(str, "\r\n")] = '\0';

        if (is_palindrome(str))
            printf("OK");
        else
            printf("NG");
    }

    return 0;
}

int is_palindrome(char str[])
{
    int i = 0;
    int j = strlen(str) - 1;

    while (i < j)
    {
        if (!isalnum((unsigned char)str[i]))
        {
            i++;
            continue;
        }

        if (!isalnum((unsigned char)str[j]))
        {
            j--;
            continue;
        }

        if (tolower((unsigned char)str[i]) !=
            tolower((unsigned char)str[j]))
        {
            return 0;
        }

        i++;
        j--;
    }

    return 1;
}
