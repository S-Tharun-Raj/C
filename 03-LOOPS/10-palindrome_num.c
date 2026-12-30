// Check whether a given integer is a palindrome
#include <stdio.h>
int main()
{
    int n,rem,temp,rev=0;
    printf("Enter the number :");
    scanf("%d",&n);

    temp=n;
    do
    {
        rem = temp % 10;
        temp = temp / 10;
        rev = (rev * 10) + rem;
    } while (temp != 0);
    printf("Reversed number = %d\n",rev);

    if (rev == n)
    {
        printf("%d is a palindrome number.\n",n);
    }else
    {
        printf("%d is not a palindrome number.\n",n);
    }
    return 0;
}
