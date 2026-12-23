#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char text[200];

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL)
        return 1;
    text[strcspn(text, "\n")] = '\0';

    int alphabets = 0, digits = 0, special = 0;

    for (int i = 0; text[i] != '\0'; i++)
    {
        unsigned char ch = text[i];

        if (isalpha(ch))
            alphabets++;
        else if (isdigit(ch))
            digits++;
        else if (ispunct(ch))
            special++;
        // spaces are not counted in any group
    }

    printf("Alphabets: %d, Digits: %d, Special characters: %d\n", alphabets, digits, special);

    return 0;
}
