
#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000];
    int maxLen = 0;
    int start = 0;

    printf("Enter a string: ");
    scanf("%999s", s);

    int n = strlen(s);

    for (int i = 0; i < n; i++)
    {
        int visited[256] = {0};

        for (int j = i; j < n; j++)
        {
            unsigned char ch = s[j];

            if (visited[ch])
                break;

            visited[ch] = 1;

            if (j - i + 1 > maxLen)
            {
                maxLen = j - i + 1;
                start = i;
            }
        }
    }

    printf("Longest substring: ");
    for (int i = start; i < start + maxLen; i++)
        printf("%c", s[i]);

    printf("\nLength: %d", maxLen);

    return 0;
}
