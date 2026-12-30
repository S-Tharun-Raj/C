// Find the product of all digits of a given integer
#include <stdio.h>
int main()
{
    int n,product=1,temp,rem;
    printf("Enter the number :");
    scanf("%d",&n);

    temp=n;
    do
    {
        rem = temp % 10;
        temp = temp / 10;

        product *= rem;
    } while (temp != 0);

    printf("Product of number %d is %d.\n",n,product);
    return 0;
}
