#include <stdio.h>

int main()
{
    int num, orig, sum = 0, rem;
    printf("Enter a Positive Integer: ");
    scanf("%d", &num);
    orig = num;

    while(orig != 0)
    {
        rem = orig % 10;
        sum = sum + rem;
        orig = orig / 10;
    }
    printf("Sum of the digits of %d is %d", num, sum);
    return 0;
}
