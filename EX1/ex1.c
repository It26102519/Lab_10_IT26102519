#include <stdio.h>
#include <string.h>

#define MAX_STRINGS 50
#define MAX_LEN 50

int main()
{
    char list[MAX_STRINGS][MAX_LEN];
    int n;

    printf("How many strings? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_STRINGS)
    {
        printf("Invalid number.\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        printf("Enter string %d: ", i + 1);
        scanf("%49s", list[i]);
    }

    // Bubble sort using strcmp
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (strcmp(list[j], list[j + 1]) > 0)
            {
                char temp[MAX_LEN];
                strcpy(temp, list[j]);
                strcpy(list[j], list[j + 1]);
                strcpy(list[j + 1], temp);
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        if (i > 0)
            printf(", ");
        printf("%s", list[i]);
    }
    printf("\n");

    return 0;
}
