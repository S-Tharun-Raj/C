// Count the total number of digits in an integer
#include <stdio.h>
#include <conio.h>
int main()
{
    int k,n,count;
    printf("Enter the value of n :");
    scanf("%d",&n);

    k=n;
    do
    {
        count++;
        k=k/10;

    } while (k != 0);

    printf("Number of digits in %d is %d\n",n,count);
    return 0;
}
