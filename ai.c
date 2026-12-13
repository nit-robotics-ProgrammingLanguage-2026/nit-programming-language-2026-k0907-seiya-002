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
    char temp[100];
    int i;
    int j = 0;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (isalnum((unsigned char)str[i]))
        {
            temp[j] = tolower((unsigned char)str[i]);
            j++;
        }
    }

    temp[j] = '\0';

    for (i = 0; i < j / 2; i++)
    {
        if (temp[i] != temp[j - 1 - i])
        {
            return 0;
        }
    }

    return 1;
}
