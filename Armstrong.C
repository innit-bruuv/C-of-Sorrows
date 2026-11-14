#include <stdio.h>

int main()
{
    int num, origNum, rem, res = 0;
    printf("Enter a 3 Digit Number: ");
    scanf("%d", &num);
    origNum = num;

    while(origNum != 0)
    {
        rem = origNum % 10;
        res = res + (rem * rem * rem);
        origNum = origNum / 10;
    }
    
    if(res == num)
        printf("%d is an Armstrong Number.", num);
    else
        printf("%d is not an Armstrong Number.", num);

    return 0;
}
