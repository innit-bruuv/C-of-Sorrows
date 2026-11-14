#include <stdio.h>

int main()
{
    int n, rev, rem, orig;
    printf("Enter a positive Integer: ");
    scanf("%d", &n);
    orig = n;

    while(n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n /= 10;
    }
    
    if(rev == orig)
        printf("%d is a palindrome number.", orig);
    else
        printf("%d is not a palindrome number.", orig);
    
    return 0;
}
