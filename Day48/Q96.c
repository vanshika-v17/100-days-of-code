// Q96: Reverse each word in a sentence without changing the word order.

/*
Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc

*/
#include <stdio.h>

int main()
{
    char str[100];
    int i, j, start;

    fgets(str, 100, stdin);

    i = 0;

    while(str[i] != '\0')
    {
        start = i;

        while(str[i] != ' ' && str[i] != '\n' && str[i] != '\0')
        {
            i++;
        }

        for(j = i - 1; j >= start; j--)
        {
            printf("%c", str[j]);
        }

        if(str[i] == ' ')
        {
            printf(" ");
            i++;
        }
        else
        {
            break;
        }
    }

    return 0;
}