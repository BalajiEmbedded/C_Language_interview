
#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100], reverse[100];
    int i, word_start, word_end, len, index;

    printf("Enter the string:\n");
    fgets(str, sizeof(str), stdin);

    len = strlen(str);

    if(len > 0 && str[len-1] == '\n')
    {
        str[--len] = '\0';
    }

    index = 0;
    word_start = len - 1;
    word_end = len - 1;

    while(word_start >= 0)
    {
        if(str[word_start] == ' ')
        {
            i = word_start + 1;

            while(i <= word_end)
            {
                reverse[index++] = str[i++];
            }

            reverse[index++] = ' ';
            word_end = word_start - 1;
        }

        word_start--;
    }

    // Copy the first word
    for(i = 0; i <= word_end; i++)
    {
        reverse[index++] = str[i];
    }

    reverse[index] = '\0';

    printf("Original string: %s\n", str);
    printf("Reversed string: %s\n", reverse);

    return 0;
}
