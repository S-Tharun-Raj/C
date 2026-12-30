// Calculate the sum of the first N natural numbers
#include<stdio.h>
#include<conio.h>
int main()
{
    int n,k=0;
    printf("Enter the value of N :");
    scanf("%d",&n);

    for (int i = 0; i <= n; i++)
    {
        k=i+k;
    }
    printf("Sum of N(%d) values is %d.",n,k);
    return 0;
}
