/* Prints Fibonacci Series */;
#include <stdio.h>

int main()
{
    int n, i;
    int a = 0, b = 1, c = a + b;
    printf("Enter Number of Terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: %d %d ", a, b);

    for (i = 3; i<=n; ++i)
        {
            printf("%d ", c);
            a = b;
            b = c;
            c = a + b;
        }
    return 0;
}