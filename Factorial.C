#include <stdio.h>

int main()
{
    int n, i, a = 1;
    printf("Enter a Postive Integer: ");
    scanf("%d", &n);
    if (n < 0)
        printf("Invalid Input");
    else
    {
        for (i = 1; i<=n; ++i)
        {
            a = a * i;
        }
        printf("%d", a);
    }
    return 0;
}
