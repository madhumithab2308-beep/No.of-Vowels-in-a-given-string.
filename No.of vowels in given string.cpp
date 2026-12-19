
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], result[100];
    int i, j = 0, count = 0;

    printf("Enter a string: ");
    gets(str);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == 'a' || str[i] == 'e' ||
            str[i] == 'i' || str[i] == 'o' ||
            str[i] == 'u' || str[i] == 'A' ||
            str[i] == 'E' || str[i] == 'I' ||
            str[i] == 'O' || str[i] == 'U')
        {
            count++;
        }
        else
        {
            result[j] = str[i];
            j++;
        }
    }

    result[j] = '\0';

    printf("Number of vowels = %d\n", count);
    printf("String after removing vowels = %s", result);

    return 0;
}

