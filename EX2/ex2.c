#include <stdio.h>
#include <string.h>

#define MAX_WORDS 50
#define MAX_LEN 50

// Counts how many times target appears, walking the array of pointers with pointer arithmetic
int countWord(char *ptrs[], int n, const char *target)
{
    int count = 0;
    for (char **p = ptrs; p < ptrs + n; p++)
    {
        if (strcmp(*p, target) == 0)
            count++;
    }
    return count;
}

int main()
{
    char words[MAX_WORDS][MAX_LEN];   // 2D character array
    char *ptrs[MAX_WORDS];            // array of pointers to each word
    char target[MAX_LEN];
    int n;

    printf("How many words? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_WORDS)
    {
        printf("Invalid number.\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        printf("Enter word %d: ", i + 1);
        scanf("%49s", words[i]);
        ptrs[i] = words[i];
    }

    printf("Word to search: ");
    scanf("%49s", target);

    int count = countWord(ptrs, n, target);
    printf("The word '%s' appears %d time%s.\n", target, count, count == 1 ? "" : "s");

    return 0;
}
