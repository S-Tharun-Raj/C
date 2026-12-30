// Find the sum of all digits of a given integer
#include <stdio.h>
int main()
{
    int n,sum=0,temp,rem;
    printf("Enter the number :");
    scanf("%d",&n);

    temp = n;
    do
    {
        rem = temp % 10;
        temp = temp / 10;

        sum = sum + rem;
    } while (temp != 0);
    printf("Sum fo digits %d is %d\n",n,sum);
    return 0;
}
