#include <stdio.h>

int main()
{
    int n, i, orig, rem, res = 0;
    printf("Enter a Number: ");
    scanf("%d", &n);
    orig = n;

    while(orig != 0)
    {
        rem = orig % 10;
        res = rem + res*10;
        orig = orig / 10;
    }
    printf("%d", res);
    return 0;
}
