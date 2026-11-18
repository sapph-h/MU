#include <stdio.h>

//1
/*
int main()
{
    int spaces = 0, others = 0, newlines = 0;
    char ch;
    while ((ch = getchar()) != '#' && ch != EOF)
    {
        if (ch == ' ')
            spaces++;
        else if (ch == '\n')
            newlines++;
        else
            others++;
    }
    printf("%d, %d, %d", spaces, newlines, others);
}
*/

//2


int isPrefix(char *a, char *b)
{
    int i = 0;
    while (a[i] != '\0')
    {
        if (a[i] != b[i])
            return 0;
        i++;
    }
    return 1;
}
int main()
{
    char *a = "hm", *b = "hmmm";
    int f = isPrefix(a, b);
    if (f == 1)
        printf("is prefix");
    else if (f == 0)
        printf("is not prefix");
}