#include <stdio.h>
//1
/*
int sum(int n)
{
    int i, total = 0;

    for (i = 1; i <= n; i++)
    {
        total += i;
    }

    return total;
}

int main(void)
{
    int n, result;

    printf("Enter n: ");
    scanf("%d", &n);

    result = sum(n);

    printf("Sum of integers from 1 to %d = %d\n", n, result);

    return 0;
}
*/

//2
/*
int isPrefix(char *a, char *b)
{
    int i = 0;

    while (a[i] != '\0')
    {
        if (a[i] != b[i])
        {
            return 0;
        }

        i++;
    }

    return 1;
}

int main(void)
{
    char a[100], b[100];

    printf("Enter string a: ");
    scanf("%s", a);

    printf("Enter string b: ");
    scanf("%s", b);

    if (isPrefix(a, b))
        printf("a is a prefix of b\n");
    else
        printf("a is not a prefix of b\n");

    return 0;
}
*/