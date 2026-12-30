// Reverse the digits of a given integer
#include <stdio.h>
int main()
{
    int n,rev,temp,rem=0;
    printf("Enter the number :");
    scanf("%d",&n);

    temp=n;
    do
    {
        rev= temp % 10;
        temp= temp / 10;
        rem= (rem*10) + rev;
    } while (temp != 0);

    printf("The number %d is reversed %d.\n",n,rem);
    return 0;
}
